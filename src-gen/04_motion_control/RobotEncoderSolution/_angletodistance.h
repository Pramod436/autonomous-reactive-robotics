#ifndef _ANGLETODISTANCE_H
#define _ANGLETODISTANCE_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_1154172430_H
#define TOP_LEVEL_PREAMBLE_1154172430_H
#include <math.h>
#include <stdio.h>
#endif // TOP_LEVEL_PREAMBLE_1154172430_H
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    int32_t value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _angletodistance_angle_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    string value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _angletodistance_distance_t;
typedef struct {
    struct self_base_t base;
#line 40 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotEncoderSolution/_angletodistance.h"
    #line 24 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotEncoderSolution.lf"
    int32_t start_angle;
    #line 25 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotEncoderSolution.lf"
    bool has_started;
#line 45 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotEncoderSolution/_angletodistance.h"
    _angletodistance_angle_t* _lf_angle;
    // width of -2 indicates that it is not a multiport.
    int _lf_angle_width;
    // Default input (in case it does not get connected)
    _angletodistance_angle_t _lf_default__angle;
    _angletodistance_distance_t _lf_distance;
    int _lf_distance_width;
    reaction_t _lf__reaction_0;
    trigger_t _lf__angle;
    reaction_t* _lf__angle_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
} _angletodistance_self_t;
_angletodistance_self_t* new__angletodistance();
#endif // _ANGLETODISTANCE_H
