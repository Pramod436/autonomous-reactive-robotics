#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/RobotAvoidSolution/AvoidSquareDriver.h"
#include "_avoidsquaredriver.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_0(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_dist_t* dist = self->_lf_dist;
    int dist_width = self->_lf_dist_width; SUPPRESS_UNUSED_WARNING(dist_width);
    #line 55 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    self->current_dist=dist->value;
#line 16 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_1(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    #line 56 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    self->current_angle=angle->value;
#line 26 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_2(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_left_power_t* left_power = &self->_lf_left_power;
    _avoidsquaredriver_right_power_t* right_power = &self->_lf_right_power;
    _avoidsquaredriver_label_t* label = &self->_lf_label;
    #line 60 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    lf_set(left_power,self->SPEED_FWD);
    lf_set(right_power,self->SPEED_FWD);
    lf_set(label,"DRIVE");
    self->leg_start=self->current_dist;
#line 40 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_3(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_bump_left_t* bump_left = self->_lf_bump_left;
    int bump_left_width = self->_lf_bump_left_width; SUPPRESS_UNUSED_WARNING(bump_left_width);
    _avoidsquaredriver_bump_right_t* bump_right = self->_lf_bump_right;
    int bump_right_width = self->_lf_bump_right_width; SUPPRESS_UNUSED_WARNING(bump_right_width);
    reactor_mode_t* BACKUP = &self->_lf__modes[2];
    lf_mode_change_type_t _lf_BACKUP_change_type = reset_transition;
    #line 68 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    bool L=bump_left->is_present&&bump_left->value;
    bool R=bump_right->is_present&&bump_right->value;
    if(L||R){
      self->avoid_dir=(L&&!R)?+1:-1;
      self->backup_start=self->current_dist;
      lf_set_mode(BACKUP);
    }
#line 60 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_4(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_dist_t* dist = self->_lf_dist;
    int dist_width = self->_lf_dist_width; SUPPRESS_UNUSED_WARNING(dist_width);
    reactor_mode_t* TURN = &self->_lf__modes[1];
    lf_mode_change_type_t _lf_TURN_change_type = reset_transition;
    #line 79 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    if((self->current_dist-self->leg_start)>=self->LEG_DIST){
      self->base_angle=wrap360(self->current_angle);
      lf_set_mode(TURN);
    }
#line 75 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_5(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_left_power_t* left_power = &self->_lf_left_power;
    _avoidsquaredriver_right_power_t* right_power = &self->_lf_right_power;
    _avoidsquaredriver_label_t* label = &self->_lf_label;
    #line 88 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    lf_set(left_power,-self->SPEED_TURN);
    lf_set(right_power,self->SPEED_TURN);
    lf_set(label,"TURN 90");
#line 88 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_6(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    reactor_mode_t* DRIVE = &self->_lf__modes[0];
    lf_mode_change_type_t _lf_DRIVE_change_type = reset_transition;
    #line 93 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float d=angle_diff_shortest(self->current_angle,self->base_angle);
    if(fabsf(d)>=(self->TURN_DEG-self->TURN_TOL)){
      self->leg_start=self->current_dist;
      lf_set_mode(DRIVE);
    }
#line 104 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_7(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_left_power_t* left_power = &self->_lf_left_power;
    _avoidsquaredriver_right_power_t* right_power = &self->_lf_right_power;
    _avoidsquaredriver_label_t* label = &self->_lf_label;
    #line 103 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    lf_set(left_power,-self->SPEED_BACK);
    lf_set(right_power,-self->SPEED_BACK);
    lf_set(label,"BACKUP");
    self->backup_start=self->current_dist;
#line 118 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_8(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_dist_t* dist = self->_lf_dist;
    int dist_width = self->_lf_dist_width; SUPPRESS_UNUSED_WARNING(dist_width);
    reactor_mode_t* AVOID_TURN = &self->_lf__modes[3];
    lf_mode_change_type_t _lf_AVOID_TURN_change_type = reset_transition;
    #line 109 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    if((self->backup_start-self->current_dist)>=self->BACKUP_DIST){
      self->base_angle=wrap360(self->current_angle);
      lf_set_mode(AVOID_TURN);
    }
#line 133 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_9(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_left_power_t* left_power = &self->_lf_left_power;
    _avoidsquaredriver_right_power_t* right_power = &self->_lf_right_power;
    _avoidsquaredriver_label_t* label = &self->_lf_label;
    #line 118 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float lp=self->avoid_dir>0?-self->SPEED_TURN:self->SPEED_TURN;
    float rp=self->avoid_dir>0? self->SPEED_TURN:-self->SPEED_TURN;
    lf_set(left_power,lp); lf_set(right_power,rp);
    lf_set(label,"AVOID TURN");
#line 147 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _avoidsquaredriverreaction_function_10(void* instance_args) {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _avoidsquaredriver_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    reactor_mode_t* DRIVE = &self->_lf__modes[0];
    lf_mode_change_type_t _lf_DRIVE_change_type = reset_transition;
    #line 124 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/05_reactive_navigation/RobotAvoidSolution.lf"
    float target=wrap360(self->base_angle+self->avoid_dir*self->AVOID_DEG);
    float d=angle_diff_shortest(self->current_angle,target);
    if(fabsf(d)<=(self->TURN_TOL+1.0f)){
      self->leg_start=self->current_dist;
      lf_set_mode(DRIVE);
    }
#line 164 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_avoidsquaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
_avoidsquaredriver_self_t* new__avoidsquaredriver() {
    _avoidsquaredriver_self_t* self = (_avoidsquaredriver_self_t*)lf_new_reactor(sizeof(_avoidsquaredriver_self_t));
    // Set input by default to an always absent default input.
    self->_lf_dist = &self->_lf_default__dist;
    // Set the default source reactor pointer
    self->_lf_default__dist._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_angle = &self->_lf_default__angle;
    // Set the default source reactor pointer
    self->_lf_default__angle._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_bump_left = &self->_lf_default__bump_left;
    // Set the default source reactor pointer
    self->_lf_default__bump_left._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_bump_right = &self->_lf_default__bump_right;
    // Set the default source reactor pointer
    self->_lf_default__bump_right._base.source_reactor = (self_base_t*)self;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _avoidsquaredriverreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _avoidsquaredriverreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _avoidsquaredriverreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = &self->_lf__modes[0];
    self->_lf__reaction_3.number = 3;
    self->_lf__reaction_3.function = _avoidsquaredriverreaction_function_3;
    self->_lf__reaction_3.self = self;
    self->_lf__reaction_3.deadline_violation_handler = NULL;
    self->_lf__reaction_3.STP_handler = NULL;
    self->_lf__reaction_3.name = "?";
    self->_lf__reaction_3.mode = &self->_lf__modes[0];
    self->_lf__reaction_4.number = 4;
    self->_lf__reaction_4.function = _avoidsquaredriverreaction_function_4;
    self->_lf__reaction_4.self = self;
    self->_lf__reaction_4.deadline_violation_handler = NULL;
    self->_lf__reaction_4.STP_handler = NULL;
    self->_lf__reaction_4.name = "?";
    self->_lf__reaction_4.mode = &self->_lf__modes[0];
    self->_lf__reaction_5.number = 5;
    self->_lf__reaction_5.function = _avoidsquaredriverreaction_function_5;
    self->_lf__reaction_5.self = self;
    self->_lf__reaction_5.deadline_violation_handler = NULL;
    self->_lf__reaction_5.STP_handler = NULL;
    self->_lf__reaction_5.name = "?";
    self->_lf__reaction_5.mode = &self->_lf__modes[1];
    self->_lf__reaction_6.number = 6;
    self->_lf__reaction_6.function = _avoidsquaredriverreaction_function_6;
    self->_lf__reaction_6.self = self;
    self->_lf__reaction_6.deadline_violation_handler = NULL;
    self->_lf__reaction_6.STP_handler = NULL;
    self->_lf__reaction_6.name = "?";
    self->_lf__reaction_6.mode = &self->_lf__modes[1];
    self->_lf__reaction_7.number = 7;
    self->_lf__reaction_7.function = _avoidsquaredriverreaction_function_7;
    self->_lf__reaction_7.self = self;
    self->_lf__reaction_7.deadline_violation_handler = NULL;
    self->_lf__reaction_7.STP_handler = NULL;
    self->_lf__reaction_7.name = "?";
    self->_lf__reaction_7.mode = &self->_lf__modes[2];
    self->_lf__reaction_8.number = 8;
    self->_lf__reaction_8.function = _avoidsquaredriverreaction_function_8;
    self->_lf__reaction_8.self = self;
    self->_lf__reaction_8.deadline_violation_handler = NULL;
    self->_lf__reaction_8.STP_handler = NULL;
    self->_lf__reaction_8.name = "?";
    self->_lf__reaction_8.mode = &self->_lf__modes[2];
    self->_lf__reaction_9.number = 9;
    self->_lf__reaction_9.function = _avoidsquaredriverreaction_function_9;
    self->_lf__reaction_9.self = self;
    self->_lf__reaction_9.deadline_violation_handler = NULL;
    self->_lf__reaction_9.STP_handler = NULL;
    self->_lf__reaction_9.name = "?";
    self->_lf__reaction_9.mode = &self->_lf__modes[3];
    self->_lf__reaction_10.number = 10;
    self->_lf__reaction_10.function = _avoidsquaredriverreaction_function_10;
    self->_lf__reaction_10.self = self;
    self->_lf__reaction_10.deadline_violation_handler = NULL;
    self->_lf__reaction_10.STP_handler = NULL;
    self->_lf__reaction_10.name = "?";
    self->_lf__reaction_10.mode = &self->_lf__modes[3];
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__startup.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__startup_reactions[0] = &self->_lf__reaction_2;
    self->_lf__startup_reactions[1] = &self->_lf__reaction_5;
    self->_lf__startup_reactions[2] = &self->_lf__reaction_7;
    self->_lf__startup_reactions[3] = &self->_lf__reaction_9;
    self->_lf__startup.last_tag = NEVER_TAG;
    self->_lf__startup.reactions = &self->_lf__startup_reactions[0];
    self->_lf__startup.number_of_reactions = 4;
    self->_lf__startup.is_timer = false;
    self->_lf__dist.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__dist.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__dist_reactions[0] = &self->_lf__reaction_0;
    self->_lf__dist_reactions[1] = &self->_lf__reaction_4;
    self->_lf__dist_reactions[2] = &self->_lf__reaction_8;
    self->_lf__dist.reactions = &self->_lf__dist_reactions[0];
    self->_lf__dist.number_of_reactions = 3;
    #ifdef FEDERATED
    self->_lf__dist.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__dist.tmplt.type.element_size = sizeof(float);
    self->_lf__angle.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__angle.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__angle_reactions[0] = &self->_lf__reaction_1;
    self->_lf__angle_reactions[1] = &self->_lf__reaction_6;
    self->_lf__angle_reactions[2] = &self->_lf__reaction_10;
    self->_lf__angle.reactions = &self->_lf__angle_reactions[0];
    self->_lf__angle.number_of_reactions = 3;
    #ifdef FEDERATED
    self->_lf__angle.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__angle.tmplt.type.element_size = sizeof(float);
    self->_lf__bump_left.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__bump_left.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__bump_left_reactions[0] = &self->_lf__reaction_3;
    self->_lf__bump_left.reactions = &self->_lf__bump_left_reactions[0];
    self->_lf__bump_left.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__bump_left.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__bump_left.tmplt.type.element_size = sizeof(bool);
    self->_lf__bump_right.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__bump_right.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__bump_right_reactions[0] = &self->_lf__reaction_3;
    self->_lf__bump_right.reactions = &self->_lf__bump_right_reactions[0];
    self->_lf__bump_right.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__bump_right.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__bump_right.tmplt.type.element_size = sizeof(bool);
    // Initialize modes
    self_base_t* _lf_self_base = (self_base_t*)self;
    self->_lf__modes[0].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[0].name = "DRIVE";
    self->_lf__modes[0].deactivation_time = 0;
    self->_lf__modes[0].flags = 0;
    self->_lf__modes[1].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[1].name = "TURN";
    self->_lf__modes[1].deactivation_time = 0;
    self->_lf__modes[1].flags = 0;
    self->_lf__modes[2].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[2].name = "BACKUP";
    self->_lf__modes[2].deactivation_time = 0;
    self->_lf__modes[2].flags = 0;
    self->_lf__modes[3].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[3].name = "AVOID_TURN";
    self->_lf__modes[3].deactivation_time = 0;
    self->_lf__modes[3].flags = 0;
    // Initialize mode state
    _lf_self_base->_lf__mode_state.parent_mode = NULL;
    _lf_self_base->_lf__mode_state.initial_mode = &self->_lf__modes[0];
    _lf_self_base->_lf__mode_state.current_mode = _lf_self_base->_lf__mode_state.initial_mode;
    _lf_self_base->_lf__mode_state.next_mode = NULL;
    _lf_self_base->_lf__mode_state.mode_change = no_transition;
    return self;
}
