#ifndef _TRACKFOLLOWSOLUTION_MAIN_H
#define _TRACKFOLLOWSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_display.h"
#include "_line.h"
#include "_motors.h"
#ifndef TOP_LEVEL_PREAMBLE_1487185741_H
#define TOP_LEVEL_PREAMBLE_1487185741_H
#include <ir_sensors.h>
#endif // TOP_LEVEL_PREAMBLE_1487185741_H
#ifndef TOP_LEVEL_PREAMBLE_1827869767_H
#define TOP_LEVEL_PREAMBLE_1827869767_H
#include <motors.h>
#include <math.h>
#endif // TOP_LEVEL_PREAMBLE_1827869767_H
#ifndef TOP_LEVEL_PREAMBLE_1846345504_H
#define TOP_LEVEL_PREAMBLE_1846345504_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_1846345504_H
typedef struct {
    struct self_base_t base;
#line 24 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/06_line_tracking/TrackFollowSolution/_trackfollowsolution_main.h"
    #line 19 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/06_line_tracking/TrackFollowSolution.lf"
    bool calibrating;
    #line 20 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/06_line_tracking/TrackFollowSolution.lf"
    int last_error;
#line 29 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/06_line_tracking/TrackFollowSolution/_trackfollowsolution_main.h"
    struct {
        _display_line0_t line0;
        _display_line1_t line1;
        _display_line2_t line2;
    } _lf_disp;
    int _lf_disp_width;
    struct {
        _line_calibrate_t calibrate;
        _line_trigger_t trigger;
        _line_reflect_t* reflect;
        trigger_t reflect_trigger;
        reaction_t* reflect_reactions[1];
    } _lf_line;
    int _lf_line_width;
    struct {
        _motors_left_power_t left_power;
        _motors_right_power_t right_power;
    } _lf_motors;
    int _lf_motors_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    reaction_t _lf__reaction_2;
    reaction_t _lf__reaction_3;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
    trigger_t _lf__end_calibration;
    reaction_t* _lf__end_calibration_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
} _trackfollowsolution_main_main_self_t;
_trackfollowsolution_main_main_self_t* new__trackfollowsolution_main();
#endif // _TRACKFOLLOWSOLUTION_MAIN_H
