#ifndef _TRAPEZOIDALINTEGRATOR_H
#define _TRAPEZOIDALINTEGRATOR_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_1940749968_H
#define TOP_LEVEL_PREAMBLE_1940749968_H
#include <pico/stdlib.h>
#include <imu.h>
#endif // TOP_LEVEL_PREAMBLE_1940749968_H
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    float value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _trapezoidalintegrator_in_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    float value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _trapezoidalintegrator_out_t;
typedef struct {
    struct self_base_t base;
#line 40 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_trapezoidalintegrator.h"
    #line 93 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/lib/IMU.lf"
    float s;
    #line 94 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/lib/IMU.lf"
    float prev_in;
    #line 95 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/lib/IMU.lf"
    instant_t prev_time;
#line 47 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_trapezoidalintegrator.h"
    _trapezoidalintegrator_in_t* _lf_in;
    // width of -2 indicates that it is not a multiport.
    int _lf_in_width;
    // Default input (in case it does not get connected)
    _trapezoidalintegrator_in_t _lf_default__in;
    _trapezoidalintegrator_out_t _lf_out;
    int _lf_out_width;
    reaction_t _lf__reaction_0;
    trigger_t _lf__in;
    reaction_t* _lf__in_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
} _trapezoidalintegrator_self_t;
_trapezoidalintegrator_self_t* new__trapezoidalintegrator();
#endif // _TRAPEZOIDALINTEGRATOR_H
