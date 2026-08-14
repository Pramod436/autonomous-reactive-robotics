#ifndef _TILT_H
#define _TILT_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_231498257_H
#define TOP_LEVEL_PREAMBLE_231498257_H
#include <math.h>

#ifndef M_PI
#define M_PI 3.14
#endif
static void pitch_roll(double x,double y,double z,double *p,double *r){
  *r = atan2(y,z)* (180.0 / M_PI);
  *p = atan2(-x,sqrt(y*y+z*z))* (180.0 / M_PI);
}
#endif // TOP_LEVEL_PREAMBLE_231498257_H
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    double value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _tilt_x_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    double value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _tilt_y_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    double value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _tilt_z_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    double value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _tilt_pitch_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    double value;
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _tilt_roll_t;
typedef struct {
    struct self_base_t base;
#line 89 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/02_sensors_peripherals/SensorsTiltSolution/_tilt.h"
#line 90 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/02_sensors_peripherals/SensorsTiltSolution/_tilt.h"
    _tilt_x_t* _lf_x;
    // width of -2 indicates that it is not a multiport.
    int _lf_x_width;
    // Default input (in case it does not get connected)
    _tilt_x_t _lf_default__x;
    _tilt_y_t* _lf_y;
    // width of -2 indicates that it is not a multiport.
    int _lf_y_width;
    // Default input (in case it does not get connected)
    _tilt_y_t _lf_default__y;
    _tilt_z_t* _lf_z;
    // width of -2 indicates that it is not a multiport.
    int _lf_z_width;
    // Default input (in case it does not get connected)
    _tilt_z_t _lf_default__z;
    _tilt_pitch_t _lf_pitch;
    int _lf_pitch_width;
    _tilt_roll_t _lf_roll;
    int _lf_roll_width;
    reaction_t _lf__reaction_0;
    trigger_t _lf__x;
    reaction_t* _lf__x_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__y;
    reaction_t* _lf__y_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__z;
    reaction_t* _lf__z_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
} _tilt_self_t;
_tilt_self_t* new__tilt();
#endif // _TILT_H
