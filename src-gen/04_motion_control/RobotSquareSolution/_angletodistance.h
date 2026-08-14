#ifndef _ANGLETODISTANCE_H
#define _ANGLETODISTANCE_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_1471633238_H
#define TOP_LEVEL_PREAMBLE_1471633238_H
#include <math.h>
#include <stdio.h>


static float wrap360(float a) {
  while (a >= 360.0f) a -= 360.0f;
  while (a <    0.0f) a += 360.0f;
  return a;
}

static float angle_diff_shortest(float current, float base) {
  float cur = wrap360(current);
  float bas = wrap360(base);
  float d = cur - bas;
  if (d > 180.0f)  d -= 360.0f;
  if (d < -180.0f) d += 360.0f;
  return d;
}
#endif // TOP_LEVEL_PREAMBLE_1471633238_H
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
    float value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _angletodistance_distance_t;
typedef struct {
    struct self_base_t base;
#line 56 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_angletodistance.h"
    #line 38 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    int32_t start_angle;
    #line 39 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    bool initialized;
#line 61 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_angletodistance.h"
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
