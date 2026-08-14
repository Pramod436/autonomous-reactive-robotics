#ifndef _HILLLINEAVOIDER_H
#define _HILLLINEAVOIDER_H
#include "include/core/reactor.h"
#include "_linedetector.h"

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
} _hilllineavoider_reflect_t;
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
} _hilllineavoider_enable_t;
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
} _hilllineavoider_active_t;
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
} _hilllineavoider_left_power_t;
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
} _hilllineavoider_right_power_t;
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
} _hilllineavoider_label_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_action_internal_t _base;
    self_base_t* parent;
    bool has_value;
    int source_id;

    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _hilllineavoider_done_back_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_action_internal_t _base;
    self_base_t* parent;
    bool has_value;
    int source_id;

    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _hilllineavoider_done_turn_t;
typedef struct {
    struct self_base_t base;
    #line 16 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    float speed_back;
    #line 17 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    float speed_turn;
    #line 18 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    interval_t time_back;
    #line 19 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    interval_t time_turn;
    #line 20 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    int dark_threshold;
#line 137 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoider.h"
    #line 32 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    int phase;
    #line 33 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    int last_dir;
#line 142 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoider.h"
    _hilllineavoider_done_back_t _lf_done_back;
    _hilllineavoider_done_turn_t _lf_done_turn;
    _hilllineavoider_reflect_t* _lf_reflect;
    // width of -2 indicates that it is not a multiport.
    int _lf_reflect_width;
    // Default input (in case it does not get connected)
    _hilllineavoider_reflect_t _lf_default__reflect;
    _hilllineavoider_enable_t* _lf_enable;
    // width of -2 indicates that it is not a multiport.
    int _lf_enable_width;
    // Default input (in case it does not get connected)
    _hilllineavoider_enable_t _lf_default__enable;
    _hilllineavoider_active_t _lf_active;
    int _lf_active_width;
    _hilllineavoider_left_power_t _lf_left_power;
    int _lf_left_power_width;
    _hilllineavoider_right_power_t _lf_right_power;
    int _lf_right_power_width;
    _hilllineavoider_label_t _lf_label;
    int _lf_label_width;
    struct {
        _linedetector_left_t* left;
        trigger_t left_trigger;
        reaction_t* left_reactions[1];
        _linedetector_center_t* center;
        trigger_t center_trigger;
        reaction_t* center_reactions[1];
        _linedetector_right_t* right;
        trigger_t right_trigger;
        reaction_t* right_reactions[1];
    } _lf_detector;
    int _lf_detector_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    reaction_t _lf__reaction_2;
    trigger_t _lf__done_back;
    reaction_t* _lf__done_back_reactions[1];
    trigger_t _lf__done_turn;
    reaction_t* _lf__done_turn_reactions[1];
    trigger_t _lf__reflect;
    #ifdef FEDERATED
    
    #endif // FEDERATED
    trigger_t _lf__enable;
    reaction_t* _lf__enable_reactions[1];
    #ifdef FEDERATED
    
    #endif // FEDERATED
} _hilllineavoider_self_t;
_hilllineavoider_self_t* new__hilllineavoider();
#endif // _HILLLINEAVOIDER_H
