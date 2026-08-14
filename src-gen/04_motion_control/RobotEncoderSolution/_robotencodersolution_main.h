#ifndef _ROBOTENCODERSOLUTION_MAIN_H
#define _ROBOTENCODERSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_encoders.h"
#include "_display.h"
#include "_angletodistance.h"
#ifndef TOP_LEVEL_PREAMBLE_1154172430_H
#define TOP_LEVEL_PREAMBLE_1154172430_H
#include <math.h>
#include <stdio.h>
#endif // TOP_LEVEL_PREAMBLE_1154172430_H
#ifndef TOP_LEVEL_PREAMBLE_131301148_H
#define TOP_LEVEL_PREAMBLE_131301148_H
#include <math.h>
#include <hardware/pio.h>
#include <quadrature_encoder.pio.h>

// pin defines
#define RIGHT_ENCODER_AB 8
#define LEFT_ENCODER_AB 12
#define RIGHT_SM 0
#define LEFT_SM 1
#endif // TOP_LEVEL_PREAMBLE_131301148_H
#ifndef TOP_LEVEL_PREAMBLE_804872134_H
#define TOP_LEVEL_PREAMBLE_804872134_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_804872134_H


typedef struct {
    struct self_base_t base;
#line 34 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotEncoderSolution/_robotencodersolution_main.h"
#line 35 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotEncoderSolution/_robotencodersolution_main.h"
    struct {
        _display_line0_t line0;
    } _lf_display;
    int _lf_display_width;
    struct {
        _encoders_trigger_t trigger;
    } _lf_encoders;
    int _lf_encoders_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
} _robotencodersolution_main_main_self_t;
_robotencodersolution_main_main_self_t* new__robotencodersolution_main();
#endif // _ROBOTENCODERSOLUTION_MAIN_H
