#ifndef _HILLLINEDETECTSOLUTION_MAIN_H
#define _HILLLINEDETECTSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_display.h"
#include "_line.h"
#include "_linedetector.h"
#ifndef TOP_LEVEL_PREAMBLE_1531782631_H
#define TOP_LEVEL_PREAMBLE_1531782631_H
#include <ir_sensors.h>
#endif // TOP_LEVEL_PREAMBLE_1531782631_H
#ifndef TOP_LEVEL_PREAMBLE_543409470_H
#define TOP_LEVEL_PREAMBLE_543409470_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_543409470_H

typedef struct {
    struct self_base_t base;
    #line 50 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineDetectSolution.lf"
    interval_t calibration_time;
#line 22 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineDetectSolution/_hilllinedetectsolution_main.h"
#line 23 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineDetectSolution/_hilllinedetectsolution_main.h"
    struct {
        _display_line0_t line0;
        _display_line1_t line1;
    } _lf_disp;
    int _lf_disp_width;
    struct {
        _line_calibrate_t calibrate;
        _line_trigger_t trigger;
    } _lf_line;
    int _lf_line_width;
    struct {
        _linedetector_line0_t* line0;
        trigger_t line0_trigger;
        reaction_t* line0_reactions[1];
        _linedetector_line1_t* line1;
        trigger_t line1_trigger;
        reaction_t* line1_reactions[1];
    } _lf_detector;
    int _lf_detector_width;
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
} _hilllinedetectsolution_main_main_self_t;
_hilllinedetectsolution_main_main_self_t* new__hilllinedetectsolution_main();
#endif // _HILLLINEDETECTSOLUTION_MAIN_H
