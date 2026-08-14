#ifndef _HILLCLIMBSOLUTION_MAIN_H
#define _HILLCLIMBSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_hillclimber.h"
#include "_accelerometer.h"
#include "_gyroangle.h"
#include "_display.h"
#include "_line.h"
#include "_motors.h"
#ifndef TOP_LEVEL_PREAMBLE_1740797856_H
#define TOP_LEVEL_PREAMBLE_1740797856_H
#include <math.h>
#include <stdio.h>

enum { MODE_FLAT=0, MODE_CLIMB=1, MODE_DESCEND=2 };
#endif // TOP_LEVEL_PREAMBLE_1740797856_H
#ifndef TOP_LEVEL_PREAMBLE_1940749968_H
#define TOP_LEVEL_PREAMBLE_1940749968_H
#include <pico/stdlib.h>
#include <imu.h>
#endif // TOP_LEVEL_PREAMBLE_1940749968_H

#ifndef TOP_LEVEL_PREAMBLE_1149508419_H
#define TOP_LEVEL_PREAMBLE_1149508419_H
#include <ir_sensors.h>
#endif // TOP_LEVEL_PREAMBLE_1149508419_H
#ifndef TOP_LEVEL_PREAMBLE_1269826537_H
#define TOP_LEVEL_PREAMBLE_1269826537_H
#include <motors.h>
#include <math.h>
#endif // TOP_LEVEL_PREAMBLE_1269826537_H
#ifndef TOP_LEVEL_PREAMBLE_363616706_H
#define TOP_LEVEL_PREAMBLE_363616706_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_363616706_H

typedef struct {
    struct self_base_t base;
#line 41 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimbsolution_main.h"
#line 42 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimbsolution_main.h"
    struct {
        _accelerometer_trigger_t trigger;
    } _lf_accel;
    int _lf_accel_width;
    struct {
        _gyroangle_trigger_t trigger;
    } _lf_gyro;
    int _lf_gyro_width;
    struct {
        _line_trigger_t trigger;
    } _lf_line;
    int _lf_line_width;
    reaction_t _lf__reaction_0;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
} _hillclimbsolution_main_main_self_t;
_hillclimbsolution_main_main_self_t* new__hillclimbsolution_main();
#endif // _HILLCLIMBSOLUTION_MAIN_H
