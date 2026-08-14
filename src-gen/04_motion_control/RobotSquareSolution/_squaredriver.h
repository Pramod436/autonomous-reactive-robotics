#ifndef _SQUAREDRIVER_H
#define _SQUAREDRIVER_H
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
    float value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _squaredriver_dist_t;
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
} _squaredriver_angle_t;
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
} _squaredriver_left_power_t;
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
} _squaredriver_right_power_t;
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
} _squaredriver_label_t;
typedef struct {
    struct self_base_t base;
#line 98 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_squaredriver.h"
    #line 67 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float current_dist;
    #line 68 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float current_angle;
    #line 71 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float start_dist;
    #line 72 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float base_angle;
    #line 73 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    int segment;
    #line 74 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    bool drive_armed;
    #line 75 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    bool turn_armed;
    #line 78 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float SPEED_FWD;
    #line 79 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float SPEED_TURN;
    #line 80 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float LEG_DIST;
    #line 81 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float TURN_DEG;
    #line 82 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float TURN_TOL;
#line 123 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_squaredriver.h"
    _squaredriver_dist_t* _lf_dist;
    // width of -2 indicates that it is not a multiport.
    int _lf_dist_width;
    // Default input (in case it does not get connected)
    _squaredriver_dist_t _lf_default__dist;
    _squaredriver_angle_t* _lf_angle;
    // width of -2 indicates that it is not a multiport.
    int _lf_angle_width;
    // Default input (in case it does not get connected)
    _squaredriver_angle_t _lf_default__angle;
    _squaredriver_left_power_t _lf_left_power;
    int _lf_left_power_width;
    _squaredriver_right_power_t _lf_right_power;
    int _lf_right_power_width;
    _squaredriver_label_t _lf_label;
    int _lf_label_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    reaction_t _lf__reaction_2;
    trigger_t _lf__dist;
    reaction_t* _lf__dist_reactions[2];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__angle;
    reaction_t* _lf__angle_reactions[2];
    #ifdef FEDERATED
    
    #endif // FEDERATED
} _squaredriver_self_t;
_squaredriver_self_t* new__squaredriver();
#endif // _SQUAREDRIVER_H
