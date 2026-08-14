#ifndef _angletodistance_H
#define _angletodistance_H
#ifndef _ANGLETODISTANCE_H // necessary for arduino-cli, which automatically includes headers that are not used
#ifndef TOP_LEVEL_PREAMBLE_1154172430_H
#define TOP_LEVEL_PREAMBLE_1154172430_H
/*Correspondence: Range: [(12, 2), (13, 18)) -> Range: [(0, 0), (1, 18)) (verbatim=true; src=/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotEncoderSolution.lf)*/#include <math.h>
#include <stdio.h>
#endif // TOP_LEVEL_PREAMBLE_1154172430_H
#ifdef __cplusplus
extern "C" {
#endif
#include "../include/api/schedule.h"
#include "../include/core/reactor.h"
#ifdef __cplusplus
}
#endif
typedef struct angletodistance_self_t{
    self_base_t base; // This field is only to be used by the runtime, not the user.
    int32_t start_angle;
    bool has_started;
    int end[0]; // placeholder; MSVC does not compile empty structs
} angletodistance_self_t;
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
} angletodistance_angle_t;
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
} angletodistance_distance_t;
#endif
#endif
