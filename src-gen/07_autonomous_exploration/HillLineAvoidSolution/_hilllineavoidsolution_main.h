#ifndef _HILLLINEAVOIDSOLUTION_MAIN_H
#define _HILLLINEAVOIDSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_display.h"
#include "_hilllineavoider.h"
#include "_line.h"
#include "_motors.h"
#ifndef TOP_LEVEL_PREAMBLE_1634411546_H
#define TOP_LEVEL_PREAMBLE_1634411546_H
#include <ir_sensors.h>
#endif // TOP_LEVEL_PREAMBLE_1634411546_H
#ifndef TOP_LEVEL_PREAMBLE_1238339624_H
#define TOP_LEVEL_PREAMBLE_1238339624_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_1238339624_H
#ifndef TOP_LEVEL_PREAMBLE_1227438915_H
#define TOP_LEVEL_PREAMBLE_1227438915_H
#include <motors.h>
#include <math.h>
#endif // TOP_LEVEL_PREAMBLE_1227438915_H

typedef struct {
    struct self_base_t base;
    #line 117 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    interval_t calibration_time;
    #line 118 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    float forward_speed;
#line 30 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoidsolution_main.h"
    #line 128 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    bool is_calibrating;
#line 33 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoidsolution_main.h"
    struct {
        _display_line0_t line0;
        _display_line1_t line1;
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
        _hilllineavoider_enable_t enable;
        _hilllineavoider_label_t* label;
        trigger_t label_trigger;
        reaction_t* label_reactions[1];
        _hilllineavoider_active_t* active;
        trigger_t active_trigger;
        reaction_t* active_reactions[1];
        _hilllineavoider_left_power_t* left_power;
        trigger_t left_power_trigger;
        reaction_t* left_power_reactions[1];
        _hilllineavoider_right_power_t* right_power;
        trigger_t right_power_trigger;
        reaction_t* right_power_reactions[1];
    } _lf_avoider;
    int _lf_avoider_width;
    struct {
        _motors_left_power_t left_power;
        _motors_right_power_t right_power;
    } _lf_motors;
    int _lf_motors_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    reaction_t _lf__reaction_2;
    reaction_t _lf__reaction_3;
    reaction_t _lf__reaction_4;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
    trigger_t _lf__end_calibration;
    reaction_t* _lf__end_calibration_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
} _hilllineavoidsolution_main_main_self_t;
_hilllineavoidsolution_main_main_self_t* new__hilllineavoidsolution_main();
#endif // _HILLLINEAVOIDSOLUTION_MAIN_H
