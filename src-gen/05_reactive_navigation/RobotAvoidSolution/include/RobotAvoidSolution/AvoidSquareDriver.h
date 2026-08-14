#ifndef _avoidsquaredriver_H
#define _avoidsquaredriver_H
#ifndef _AVOIDSQUAREDRIVER_H // necessary for arduino-cli, which automatically includes headers that are not used
#ifndef TOP_LEVEL_PREAMBLE_810672306_H
#define TOP_LEVEL_PREAMBLE_810672306_H
/*Correspondence: Range: [(14, 2), (20, 1)) -> Range: [(0, 0), (6, 1)) (verbatim=true; src=/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf)*/#include <math.h>
#include <stdio.h>
static float wrap360(float a){while(a>=360.0f)a-=360.0f;while(a<0.0f)a+=360.0f;return a;}
static float angle_diff_shortest(float c,float b){
  float d=wrap360(c)-wrap360(b);
  if(d>180.0f)d-=360.0f; if(d<-180.0f)d+=360.0f; return d;
}
#endif // TOP_LEVEL_PREAMBLE_810672306_H
#ifdef __cplusplus
extern "C" {
#endif
#include "../include/api/schedule.h"
#include "../include/core/reactor.h"
#ifdef __cplusplus
}
#endif
typedef struct avoidsquaredriver_self_t{
    self_base_t base; // This field is only to be used by the runtime, not the user.
    float current_dist;
    float current_angle;
    float leg_start;
    float base_angle;
    float backup_start;
    int avoid_dir;
    float SPEED_FWD;
    float SPEED_TURN;
    float SPEED_BACK;
    float LEG_DIST;
    float TURN_DEG;
    float TURN_TOL;
    float BACKUP_DIST;
    float AVOID_DEG;
    int end[0]; // placeholder; MSVC does not compile empty structs
} avoidsquaredriver_self_t;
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
} avoidsquaredriver_dist_t;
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
} avoidsquaredriver_angle_t;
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
} avoidsquaredriver_bump_left_t;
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
} avoidsquaredriver_bump_right_t;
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
} avoidsquaredriver_left_power_t;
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
} avoidsquaredriver_right_power_t;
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
} avoidsquaredriver_label_t;
#endif
#endif
