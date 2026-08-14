#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/RobotSquareSolution/SquareDriver.h"
#include "_squaredriver.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _squaredriverreaction_function_0(void* instance_args) {
    _squaredriver_self_t* self = (_squaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _squaredriver_dist_t* dist = self->_lf_dist;
    int dist_width = self->_lf_dist_width; SUPPRESS_UNUSED_WARNING(dist_width);
    #line 86 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    self->current_dist  = dist->value;
#line 16 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_squaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _squaredriverreaction_function_1(void* instance_args) {
    _squaredriver_self_t* self = (_squaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _squaredriver_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    #line 87 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    self->current_angle = angle->value;
#line 26 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_squaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _squaredriverreaction_function_2(void* instance_args) {
    _squaredriver_self_t* self = (_squaredriver_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _squaredriver_dist_t* dist = self->_lf_dist;
    int dist_width = self->_lf_dist_width; SUPPRESS_UNUSED_WARNING(dist_width);
    _squaredriver_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    _squaredriver_left_power_t* left_power = &self->_lf_left_power;
    _squaredriver_right_power_t* right_power = &self->_lf_right_power;
    _squaredriver_label_t* label = &self->_lf_label;
    #line 90 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    float d = self->current_dist;
    float a = self->current_angle;
    
    if ((self->segment % 2) == 0) {
    
      if (!self->drive_armed) {
        self->start_dist = d;         
        self->drive_armed = true;
      }
      lf_set(label, "DRIVE");
      lf_set(left_power,  self->SPEED_FWD);
      lf_set(right_power, self->SPEED_FWD);
    
      if ((d - self->start_dist) >= self->LEG_DIST) {
        self->base_angle = wrap360(a); 
        self->turn_armed = false;      
        self->drive_armed = false;    
        self->segment = self->segment + 1; // try to turn
      }
    } else {
    
      if (!self->turn_armed) {
        self->base_angle = wrap360(a); 
        self->turn_armed = true;
      }
      lf_set(label, "TURN");
    
      lf_set(left_power,  -self->SPEED_TURN);
      lf_set(right_power,  self->SPEED_TURN);
    
      float delta = angle_diff_shortest(a, self->base_angle);
      if (fabsf(delta) >= (self->TURN_DEG - self->TURN_TOL)) {
        self->start_dist = d;           
        self->drive_armed = false;      
        self->turn_armed = false;       
        self->segment = (self->segment + 1) & 7; 
      }
    }
#line 78 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_squaredriver.c"
}
#include "include/api/reaction_macros_undef.h"
_squaredriver_self_t* new__squaredriver() {
    _squaredriver_self_t* self = (_squaredriver_self_t*)lf_new_reactor(sizeof(_squaredriver_self_t));
    // Set input by default to an always absent default input.
    self->_lf_dist = &self->_lf_default__dist;
    // Set the default source reactor pointer
    self->_lf_default__dist._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_angle = &self->_lf_default__angle;
    // Set the default source reactor pointer
    self->_lf_default__angle._base.source_reactor = (self_base_t*)self;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _squaredriverreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _squaredriverreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _squaredriverreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = NULL;
    self->_lf__dist.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__dist.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__dist_reactions[0] = &self->_lf__reaction_0;
    self->_lf__dist_reactions[1] = &self->_lf__reaction_2;
    self->_lf__dist.reactions = &self->_lf__dist_reactions[0];
    self->_lf__dist.number_of_reactions = 2;
    #ifdef FEDERATED
    self->_lf__dist.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__dist.tmplt.type.element_size = sizeof(float);
    self->_lf__angle.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__angle.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__angle_reactions[0] = &self->_lf__reaction_1;
    self->_lf__angle_reactions[1] = &self->_lf__reaction_2;
    self->_lf__angle.reactions = &self->_lf__angle_reactions[0];
    self->_lf__angle.number_of_reactions = 2;
    #ifdef FEDERATED
    self->_lf__angle.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__angle.tmplt.type.element_size = sizeof(float);
    return self;
}
