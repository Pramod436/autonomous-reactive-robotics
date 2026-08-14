# Lingua Franca RP2040 Autonomous Robotics Suite

[![Language](https://img.shields.io/badge/Language-Lingua%20Franca%20%7C%20C-blue.svg)](https://lf-lang.org)
[![Platform](https://img.shields.io/badge/Platform-RP2040%20%7C%20ARM%20Cortex--M0%2B-red.svg)](https://www.raspberrypi.com/products/rp2040/)
[![Hardware](https://img.shields.io/badge/Hardware-Pololu%203pi%2B%202040-green.svg)](https://www.pololu.com/category/315/3pi-2040-robot)
[![Build Status](https://img.shields.io/badge/Build-Passing-brightgreen.svg)]()
[![License](https://img.shields.io/badge/License-MIT-purple.svg)](LICENSE.txt)

A high-performance, deterministic reactive software architecture for the **Pololu 3pi+ 2040 Robot** built on the dual-core **RP2040 ARM Cortex-M0+** microcontroller (clocked at 133 MHz). 

This repository leverages **Lingua Franca (LF)** targeting bare-metal C (`target C`) to deliver real-time event-driven reactive control, closed-loop motion kinematics, multi-sensor telemetry processing, low-latency interrupt handlers, and multi-modal autonomous terrain navigation state machines.

---

## 📑 Table of Contents
- [Architecture Overview](#-architecture-overview)
- [Hardware & Software Stack](#-hardware--software-stack)
- [System Architecture](#-system-architecture)
- [Repository Structure](#-repository-structure)
- [Mathematical Foundations](#-mathematical-foundations)
- [Module Breakdown](#-module-breakdown)
  - [01. Foundation & Subsystem Initialization](#01-foundation--subsystem-initialization)
  - [02. Multi-Sensor Telemetry](#02-multi-sensor-telemetry)
  - [03. Register I/O & Physical Action Interrupts](#03-register-io--physical-action-interrupts)
  - [04. Closed-Loop Motion Kinematics](#04-closed-loop-motion-kinematics)
  - [05. Reactive Collision Avoidance](#05-reactive-collision-avoidance)
  - [06. High-Speed Line Tracking](#06-high-speed-line-tracking)
  - [07. Multi-Modal Autonomous Terrain Exploration](#07-multi-modal-autonomous-terrain-exploration)
- [Building & Flashing](#-building--flashing)
- [Serial Debugging & Telemetry](#-serial-debugging--telemetry)
- [License](#-license)

---

## 💡 Architecture Overview

Traditional microcontroller embedded C applications rely heavily on manual polling loops or complex RTOS thread scheduling with mutex locking overhead. This project utilizes **Lingua Franca**, a coordination language based on the **Reactor Model**.

### Core Engineering Advantages:
* **Deterministic Event Concurrency**: Logical time guarantees exact ordering of sensor events and reactions.
* **Bare-Metal Efficiency**: Executes single-threaded (`single-threaded: true`) directly on bare iron without OS overhead.
* **Component-Based Modularity**: Decouples hardware drivers into reusable reactive blocks (Reactors) with explicit input/output ports.
* **Physical Action Scheduling**: Hardware interrupts trigger async physical actions via `lf_schedule()`, safely bridging hardware IRQs into the logical execution queue.

---

## 🛠 Hardware & Software Stack

### Hardware Components
* **Microcontroller**: Dual-Core Raspberry Pi RP2040 (264 KB SRAM, 2 MB Flash, ARM Cortex-M0+ @ 133 MHz)
* **Robot Base**: Pololu 3pi+ 2040 Robot
* **Inertial Measurement Unit (IMU)**: LSM6DS33 6-DOF (3-axis Accelerometer + 3-axis Gyroscope)
* **Line Sensing**: 5-channel downward-facing IR reflectance sensor array with automatic threshold calibration
* **Encoder Feedback**: Dual magnetic quadrature wheel encoders (12 CPR, 75.81:1 gear ratio)
* **User Interface**: 8x2 Character LCD Display, piezo buzzer, tactile buttons, front bump switches

### Software Stack
* **Language**: Lingua Franca (`target C`)
* **SDK / Libraries**: Raspberry Pi Pico SDK, Pololu 3pi+ 2040 C Support Drivers
* **Build Tools**: `lfc` (Lingua Franca Compiler), `cmake`, `arm-none-eabi-gcc`, `picotool`

---

## 📐 System Architecture

Below is the top-level reactor hierarchy for the full autonomous terrain navigation program (`HillClimbSolution.lf`), demonstrating how discrete sensor inputs feed into the multi-modal state machine:

```mermaid
graph TD
    subgraph Sensors & Hardware Drivers
        Timer["Timer (50ms)"]
        Accel["Accelerometer Reactor"]
        Gyro["GyroAngle Reactor"]
        Line["IR Line Reactor"]
    end

    subgraph Core Processing Engine
        FSM["HillClimber Reactor (Modal FSM)<br/>• CALIBRATE<br/>• DRIVE_FLAT<br/>• CLIMBING<br/>• TOP_STOP<br/>• TURN_AROUND<br/>• DESCEND<br/>• AVOID_BACKUP / TURN"]
    end

    subgraph Actuators & Output
        Motors["Motors Reactor (Left / Right PWM)"]
        Display["LCD Display Reactor (Line 0 / Line 1)"]
    end

    Timer -->|Trigger| Accel
    Timer -->|Trigger| Gyro
    Timer -->|Trigger| Line

    Accel -->|ax, ay, az| FSM
    Gyro -->|yaw angle| FSM
    Line -->|reflect[5]| FSM

    FSM -->|left_power, right_power| Motors
    FSM -->|label, notify| Display
    FSM -->|calibrate_line| Line
```

---

## 📁 Repository Structure

```
lingua-franca-autonomous-robotics/
├── src/
│   ├── lib/                       # Hardware Abstraction Layer (HAL)
│   │   ├── Bump.lf                # Tactile bumper sensor reactor
│   │   ├── Display.lf             # 8x2 Character LCD interface
│   │   ├── Encoders.lf            # Quadrature wheel encoders reader
│   │   ├── IMU.lf                 # LSM6DS33 Accelerometer & Gyroscope driver
│   │   ├── Line.lf                # 5-channel IR reflectance sensor array
│   │   ├── Motors.lf              # Open-loop motor driver PWM controller
│   │   ├── MotorsWithFeedback.lf  # Closed-loop encoder PID motor controller
│   │   ├── Tilt.lf                # Pitch & Roll estimation math reactor
│   │   └── LED.lf                 # Onboard status LED controller
│   │
│   ├── 01_foundation/             # Bare-Metal Subsystem Initialization
│   │   ├── ToolsBlinkSolution.lf  # Modular dual-timer LED toggle
│   │   ├── ToolsLEDSolution.lf    # Port-connected LED reactor driver
│   │   └── ToolsPrintfSolution.lf # USB UART serial printf telemetry
│   │
│   ├── 02_sensors_peripherals/    # Multi-Sensor Telemetry Processing
│   │   └── SensorsTiltSolution.lf # IMU-based real-time pitch/roll display
│   │
│   ├── 03_interactive_io/         # Register Memory Mapping & IRQ Actions
│   │   ├── PeripheralsDirectSolution.lf # Memory-mapped SIO register polling
│   │   ├── PeripheralsButtonSolution.lf # Pico SDK GPIO status polling
│   │   ├── InterruptCallbackSolution.lf # Hardware GPIO edge-triggered IRQs
│   │   ├── InterruptActionSolution.lf   # Async physical action scheduling (`lf_schedule`)
│   │   ├── InterruptDebouncedSolution.lf# Software debouncing queue
│   │   └── InterruptModalSolution.lf    # IRQ-driven modal state toggling
│   │
│   ├── 04_motion_control/         # Closed-Loop Differential Drive Kinematics
│   │   ├── RobotDriveSolution.lf   # Motor PWM calibration test
│   │   ├── RobotEncoderSolution.lf # Odometry & distance estimation
│   │   └── RobotSquareSolution.lf  # Precision square path trajectory control
│   │
│   ├── 05_reactive_navigation/    # Event-Driven Obstacle Avoidance FSM
│   │   └── RobotAvoidSolution.lf   # Bumper collision recovery state machine
│   │
│   ├── 06_line_tracking/          # IR Reflectance Array Control
│   │   └── TrackFollowSolution.lf  # Weighted sensor error proportional controller
│   │
│   └── 07_autonomous_exploration/ # Multi-Modal Autonomous Terrain State Machine
│       ├── HillLineDetectSolution.lf# Line boundary detection test
│       ├── HillLineAvoidSolution.lf# Edge boundary retreat reaction
│       └── HillClimbSolution.lf    # Autonomous ramp climb, 180° turn, descent & edge containment
│
├── pico-sdk/                      # Raspberry Pi Pico SDK Submodule
├── robot-lib/                     # Pololu 3pi+ 2040 C drivers
├── CMakeLists.txt                 # CMake build configuration
├── Lingo.toml                     # Lingua Franca package config
├── shell.nix / flake.nix          # Nix environment build file
└── README.md                      # Architecture & Setup Documentation
```

---

## 🧮 Mathematical Foundations

### 1. Pitch & Roll Estimation (Inertial Telemetry)
The 3-axis accelerometer readings ($A_x, A_y, A_z$) are processed using trigonometric ratio functions to isolate orientation relative to gravity:

$$\text{Pitch} = \text{atan2}(A_x, A_z) \times \frac{180}{\pi}$$

$$\text{Roll} = \text{atan2}(A_y, \sqrt{A_x^2 + A_z^2}) \times \frac{180}{\pi}$$

### 2. Weighted IR Line Position Calculation
The 5 IR reflectance sensors ($s_0, s_1, s_2, s_3, s_4$) map across a spatial spectrum from left to right using symmetrical position weights $[-2000, -1000, 0, 1000, 2000]$:

$$P = \frac{-2000 \cdot s_0 - 1000 \cdot s_1 + 0 \cdot s_2 + 1000 \cdot s_3 + 2000 \cdot s_4}{\sum_{i=0}^4 s_i}$$

If all sensors lose line contact ($\sum s_i = 0$), the error holds its last directional polarity ($\pm 2000$) to rejoin the track safely.

### 3. Proportional Differential Steering Control
Motor power adjustments apply proportional feedback based on the position metric $P$:

$$u(t) = K_p \cdot P$$

$$\text{Power}_{\text{Left}} = v_{\text{base}} + u(t), \quad \text{Power}_{\text{Right}} = v_{\text{base}} - u(t)$$

---

## 📦 Module Breakdown

### 01. Foundation & Subsystem Initialization
Sets up the basic bare-metal execution environment on the RP2040:
* `ToolsBlinkSolution.lf`: Real-time timers triggering status LEDs.
* `ToolsLEDSolution.lf`: Modular LED reactor driving gpio output pins.
* `ToolsPrintfSolution.lf`: Standard `printf` output routed through USB CDC UART.

### 02. Multi-Sensor Telemetry
Interfacing with onboard telemetry and updating the 8x2 LCD display:
* `SensorsTiltSolution.lf`: Real-time pitch/roll measurement displayed live on the LCD.

### 03. Register I/O & Physical Action Interrupts
Low-level hardware interaction and interrupt handling:
* `PeripheralsDirectSolution.lf`: Reads physical pin state via direct memory access to `SIO_GPIO_IN` registers (`0xd0000004`).
* `InterruptActionSolution.lf`: Configures hardware edge-triggered IRQs (`gpio_set_irq_enabled_with_callback`) and safely dispatches physical actions into Lingua Franca (`lf_schedule`).
* `InterruptDebouncedSolution.lf`: Eliminates hardware switch contact bouncing using logical timer windows.

### 04. Closed-Loop Motion Kinematics
Differential drive motor control and movement:
* `RobotDriveSolution.lf`: Speed calibration and open-loop motor driving.
* `RobotEncoderSolution.lf`: Reads quadrature encoder ticks for precise distance computation.
* `RobotSquareSolution.lf`: Executes a precise square path trajectory using encoder feedback.

### 05. Reactive Collision Avoidance
* `RobotAvoidSolution.lf`: Non-blocking state machine monitoring front bump switches. Upon collision, the robot backs up, executes a timed pivot turn, and resumes forward path execution.

### 06. High-Speed Line Tracking
* `TrackFollowSolution.lf`: Implements automatic sensor array floor calibration followed by high-speed line tracking using the weighted position algorithm and proportional feedback control.

### 07. Multi-Modal Autonomous Terrain Exploration
* `HillClimbSolution.lf`: Comprehensive autonomous navigation engine featuring a multi-modal finite state machine (FSM):
  1. **CALIBRATE**: 10-second automatic line sensor threshold calibration.
  2. **DRIVE_FLAT**: Forward flat surface navigation with continuous slope monitoring.
  3. **CLIMBING**: Increased torque motor control upon detecting incline pitch ($>10^\circ$).
  4. **TOP_STOP**: Peak detection on leveling off ($<6^\circ$) followed by a full 1-second pause.
  5. **TURN_AROUND**: Precise 180-degree yaw turnaround using gyroscope integration.
  6. **DESCEND**: Controlled slope descent with motor speed braking.
  7. **AVOID_BACKUP / AVOID_TURN**: Edge line detection recovery to prevent cliff falls.

---

## ⚡ Building & Flashing

### Prerequisites
Ensure your build environment has `lfc`, `cmake`, and `arm-none-eabi-gcc` installed. (If using Nix, run `nix develop`).

Set the Pico SDK environment variable:
```bash
export PICO_SDK_PATH="$(pwd)/pico-sdk"
```

### Compiling a Lingua Franca Program
Compile any `.lf` program with the `lfc` compiler:
```bash
lfc src/07_autonomous_exploration/HillClimbSolution.lf
```
This generates the target C code in `src-gen/` and builds the executable binary in `bin/HillClimbSolution.elf`.

### Flashing to the RP2040
1. Connect the Pololu 3pi+ robot via USB.
2. Put the RP2040 into **BOOTSEL** mode (Hold button **B**, press and release **RESET**, then release **B**).
3. Load the binary onto the board using `picotool`:
```bash
picotool load -x bin/HillClimbSolution.elf
```

---

## 📺 Serial Debugging & Telemetry

To view live UART `printf` telemetry output from the robot:
```bash
# macOS
screen /dev/cu.usbmodem* 115200

# Linux
screen /dev/ttyACM0 115200
```
To exit `screen`, press `Ctrl + A` followed by `K` and confirm with `Y`.

---

## 📄 License

Distributed under the [MIT License](LICENSE.txt).
