#ifndef _HILLCLIMBER_H
#define _HILLCLIMBER_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_1740797856_H
#define TOP_LEVEL_PREAMBLE_1740797856_H
#include <math.h>
#include <stdio.h>

enum { MODE_FLAT=0, MODE_CLIMB=1, MODE_DESCEND=2 };
#endif // TOP_LEVEL_PREAMBLE_1740797856_H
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
} _hillclimber_ax_t;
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
} _hillclimber_ay_t;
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
} _hillclimber_az_t;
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
} _hillclimber_angle_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    uint16_t value[5];
    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _hillclimber_reflect_t;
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
} _hillclimber_left_power_t;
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
} _hillclimber_right_power_t;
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
} _hillclimber_label_t;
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
} _hillclimber_notify_t;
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
} _hillclimber_calibrate_line_t;
typedef struct {
    struct self_base_t base;
#line 154 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.h"
    #line 35 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float base_angle;
    #line 36 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float current_pitch;
    #line 37 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float current_roll;
    #line 38 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float current_gyro;
    #line 39 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    int confidence_counter;
    #line 40 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    bool descend_confirmed;
    #line 41 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    int mode_memory;
    #line 42 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    int avoid_dir;
    #line 45 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    uint16_t LINE_THRESHOLD;
    #line 46 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float PITCH_THRESHOLD_UP;
    #line 47 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float PITCH_THRESHOLD_FLAT;
    #line 48 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    int TICKS_RAMP_DETECT;
    #line 49 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    int TICKS_TOP_STOP;
    #line 50 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    int TICKS_FINISH;
    #line 52 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float SPEED_DRIVE;
    #line 53 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float SPEED_CLIMB;
    #line 54 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float SPEED_DESCEND;
    #line 55 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float SPEED_TURN;
    #line 56 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float SPEED_BACK;
    #line 58 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float LEFT_SCALE;
    #line 59 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float RIGHT_SCALE;
    #line 60 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float K_GYRO;
#line 199 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.h"
    _hillclimber_ax_t* _lf_ax;
    // width of -2 indicates that it is not a multiport.
    int _lf_ax_width;
    // Default input (in case it does not get connected)
    _hillclimber_ax_t _lf_default__ax;
    _hillclimber_ay_t* _lf_ay;
    // width of -2 indicates that it is not a multiport.
    int _lf_ay_width;
    // Default input (in case it does not get connected)
    _hillclimber_ay_t _lf_default__ay;
    _hillclimber_az_t* _lf_az;
    // width of -2 indicates that it is not a multiport.
    int _lf_az_width;
    // Default input (in case it does not get connected)
    _hillclimber_az_t _lf_default__az;
    _hillclimber_angle_t* _lf_angle;
    // width of -2 indicates that it is not a multiport.
    int _lf_angle_width;
    // Default input (in case it does not get connected)
    _hillclimber_angle_t _lf_default__angle;
    _hillclimber_reflect_t* _lf_reflect;
    // width of -2 indicates that it is not a multiport.
    int _lf_reflect_width;
    // Default input (in case it does not get connected)
    _hillclimber_reflect_t _lf_default__reflect;
    _hillclimber_left_power_t _lf_left_power;
    int _lf_left_power_width;
    _hillclimber_right_power_t _lf_right_power;
    int _lf_right_power_width;
    _hillclimber_label_t _lf_label;
    int _lf_label_width;
    _hillclimber_notify_t _lf_notify;
    int _lf_notify_width;
    _hillclimber_calibrate_line_t _lf_calibrate_line;
    int _lf_calibrate_line_width;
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
    reaction_t _lf__reaction_11;
    reaction_t _lf__reaction_12;
    reaction_t _lf__reaction_13;
    reaction_t _lf__reaction_14;
    reaction_t _lf__reaction_15;
    reaction_t _lf__reaction_16;
    reaction_t _lf__reaction_17;
    trigger_t _lf__t_cal;
    reaction_t* _lf__t_cal_reactions[1];
    trigger_t _lf__done;
    reaction_t* _lf__done_reactions[1];
    trigger_t _lf__wait_top;
    reaction_t* _lf__wait_top_reactions[1];
    trigger_t _lf__back_done;
    reaction_t* _lf__back_done_reactions[1];
    trigger_t _lf__turn_done;
    reaction_t* _lf__turn_done_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
    trigger_t _lf__ax;
    reaction_t* _lf__ax_reactions[4];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__ay;
    reaction_t* _lf__ay_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__az;
    reaction_t* _lf__az_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__angle;
    reaction_t* _lf__angle_reactions[3];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__reflect;
    reaction_t* _lf__reflect_reactions[5];
    #ifdef FEDERATED
    
    #endif // FEDERATED
    reactor_mode_t _lf__modes[9];
} _hillclimber_self_t;
_hillclimber_self_t* new__hillclimber();
#endif // _HILLCLIMBER_H
