#ifndef _ROBOTDRIVESOLUTION_MAIN_H
#define _ROBOTDRIVESOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_display.h"
#include "_robot.h"
#include "_motors.h"

#ifndef TOP_LEVEL_PREAMBLE_137659163_H
#define TOP_LEVEL_PREAMBLE_137659163_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_137659163_H
#ifndef TOP_LEVEL_PREAMBLE_1948835427_H
#define TOP_LEVEL_PREAMBLE_1948835427_H
#include <motors.h>
#include <math.h>
#endif // TOP_LEVEL_PREAMBLE_1948835427_H
typedef struct {
    struct self_base_t base;
#line 21 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotDriveSolution/_robotdrivesolution_main.h"
    #line 58 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotDriveSolution.lf"
    bool drive;
#line 24 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotDriveSolution/_robotdrivesolution_main.h"
    struct {
        _robot_drive_t drive;
    } _lf_robot;
    int _lf_robot_width;
    reaction_t _lf__reaction_0;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
} _robotdrivesolution_main_main_self_t;
_robotdrivesolution_main_main_self_t* new__robotdrivesolution_main();
#endif // _ROBOTDRIVESOLUTION_MAIN_H
