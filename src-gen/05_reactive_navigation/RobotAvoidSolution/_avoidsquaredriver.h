#ifndef _AVOIDSQUAREDRIVER_H
#define _AVOIDSQUAREDRIVER_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_810672306_H
#define TOP_LEVEL_PREAMBLE_810672306_H
#include <math.h>
#include <stdio.h>
static float wrap360(float a){while(a>=360.0f)a-=360.0f;while(a<0.0f)a+=360.0f;return a;}
static float angle_diff_shortest(float c,float b){
  float d=wrap360(c)-wrap360(b);
  if(d>180.0f)d-=360.0f; if(d<-180.0f)d+=360.0f; return d;
}
#endif // TOP_LEVEL_PREAMBLE_810672306_H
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
} _avoidsquaredriver_dist_t;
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
} _avoidsquaredriver_angle_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    bool value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _avoidsquaredriver_bump_left_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    bool value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _avoidsquaredriver_bump_right_t;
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
} _avoidsquaredriver_left_power_t;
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
} _avoidsquaredriver_right_power_t;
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
} _avoidsquaredriver_label_t;
typedef struct {
    struct self_base_t base;
#line 115 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.h"
    #line 45 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float current_dist;
    #line 45 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float current_angle;
    #line 46 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float leg_start;
    #line 46 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float base_angle;
    #line 47 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float backup_start;
    #line 47 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    int avoid_dir;
    #line 49 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float SPEED_FWD;
    #line 49 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float SPEED_TURN;
    #line 50 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float SPEED_BACK;
    #line 50 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float LEG_DIST;
    #line 51 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float TURN_DEG;
    #line 51 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float TURN_TOL;
    #line 52 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float BACKUP_DIST;
    #line 52 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float AVOID_DEG;
#line 144 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.h"
    _avoidsquaredriver_dist_t* _lf_dist;
    // width of -2 indicates that it is not a multiport.
    int _lf_dist_width;
    // Default input (in case it does not get connected)
    _avoidsquaredriver_dist_t _lf_default__dist;
    _avoidsquaredriver_angle_t* _lf_angle;
    // width of -2 indicates that it is not a multiport.
    int _lf_angle_width;
    // Default input (in case it does not get connected)
    _avoidsquaredriver_angle_t _lf_default__angle;
    _avoidsquaredriver_bump_left_t* _lf_bump_left;
    // width of -2 indicates that it is not a multiport.
    int _lf_bump_left_width;
    // Default input (in case it does not get connected)
    _avoidsquaredriver_bump_left_t _lf_default__bump_left;
    _avoidsquaredriver_bump_right_t* _lf_bump_right;
    // width of -2 indicates that it is not a multiport.
    int _lf_bump_right_width;
    // Default input (in case it does not get connected)
    _avoidsquaredriver_bump_right_t _lf_default__bump_right;
    _avoidsquaredriver_left_power_t _lf_left_power;
    int _lf_left_power_width;
    _avoidsquaredriver_right_power_t _lf_right_power;
    int _lf_right_power_width;
    _avoidsquaredriver_label_t _lf_label;
    int _lf_label_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    reaction_t _lf__reaction_2;
    reaction_t _lf__reaction_3;
    reaction_t _lf__reaction_4;
    reaction_t _lf__reaction_5;
    reaction_t _lf__reaction_6;
    reaction_t _lf__reaction_7;
    reaction_t _lf__reaction_8;
    reaction_t _lf__reaction_9;
    reaction_t _lf__reaction_10;
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[4];
    trigger_t _lf__dist;
    reaction_t* _lf__dist_reactions[3];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__angle;
    reaction_t* _lf__angle_reactions[3];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__bump_left;
    reaction_t* _lf__bump_left_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__bump_right;
    reaction_t* _lf__bump_right_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    reactor_mode_t _lf__modes[4];
} _avoidsquaredriver_self_t;
_avoidsquaredriver_self_t* new__avoidsquaredriver();
#endif // _AVOIDSQUAREDRIVER_H
