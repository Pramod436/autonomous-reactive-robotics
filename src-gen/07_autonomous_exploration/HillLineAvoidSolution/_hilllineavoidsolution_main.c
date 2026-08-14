#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/HillLineAvoidSolution/HillLineAvoidSolution.h"
#include "_hilllineavoidsolution_main.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _hilllineavoidsolution_mainreaction_function_0(void* instance_args) {
    _hilllineavoidsolution_main_main_self_t* self = (_hilllineavoidsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct disp {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } disp;
    disp.line0 = &(self->_lf_disp.line0);
    disp.line1 = &(self->_lf_disp.line1);
    #line 132 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    lf_set(disp.line0, "CALIBRATING");
    lf_set(disp.line1, "Roll over edges");
#line 22 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoidsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllineavoidsolution_mainreaction_function_1(void* instance_args) {
    _hilllineavoidsolution_main_main_self_t* self = (_hilllineavoidsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct line {
        _line_calibrate_t* calibrate;
    
    } line;
    line.calibrate = &(self->_lf_line.calibrate);
    #line 137 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    lf_set(line.calibrate, false);
    self->is_calibrating = false;
#line 36 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoidsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllineavoidsolution_mainreaction_function_2(void* instance_args) {
    _hilllineavoidsolution_main_main_self_t* self = (_hilllineavoidsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct line {
        _line_trigger_t* trigger;
    
    } line;
    struct avoider {
        _hilllineavoider_enable_t* enable;
    
    } avoider;
    line.trigger = &(self->_lf_line.trigger);
    avoider.enable = &(self->_lf_avoider.enable);
    #line 142 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    lf_set(line.trigger, true);
    
    if (!self->is_calibrating) {
      lf_set(avoider.enable, true);
    } else {
      lf_set(avoider.enable, false);
    }
#line 60 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoidsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllineavoidsolution_mainreaction_function_3(void* instance_args) {
    _hilllineavoidsolution_main_main_self_t* self = (_hilllineavoidsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct avoider {
        _hilllineavoider_label_t* label;
    
    } avoider;
    struct disp {
        _display_line0_t* line0;
    
    } disp;
    avoider.label = self->_lf_avoider.label;
    disp.line0 = &(self->_lf_disp.line0);
    #line 152 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    if (avoider.label->is_present) {
      lf_set(disp.line0, avoider.label->value);
    }
#line 80 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoidsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllineavoidsolution_mainreaction_function_4(void* instance_args) {
    _hilllineavoidsolution_main_main_self_t* self = (_hilllineavoidsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct line {
        _line_reflect_t* reflect;
    
    } line;
    struct avoider {
        _hilllineavoider_active_t* active;
    _hilllineavoider_left_power_t* left_power;
    _hilllineavoider_right_power_t* right_power;
    
    } avoider;
    struct motors {
        _motors_left_power_t* left_power;
    _motors_right_power_t* right_power;
    
    } motors;
    struct disp {
        _display_line1_t* line1;
    
    } disp;
    line.reflect = self->_lf_line.reflect;
    avoider.active = self->_lf_avoider.active;
    avoider.left_power = self->_lf_avoider.left_power;
    avoider.right_power = self->_lf_avoider.right_power;
    motors.left_power = &(self->_lf_motors.left_power);
    motors.right_power = &(self->_lf_motors.right_power);
    disp.line1 = &(self->_lf_disp.line1);
    #line 160 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    //  Calibration Movement
    if (self->is_calibrating) {
      lf_set(motors.left_power, 0.20f); 
      lf_set(motors.right_power, -0.20f);
      return;
    }
    
    // Avoidance Maneuver
    if (avoider.active->is_present && avoider.active->value) {
      if (avoider.left_power->is_present)  lf_set(motors.left_power, avoider.left_power->value);
      if (avoider.right_power->is_present) lf_set(motors.right_power, avoider.right_power->value);
      return;
    }
    
    // Maintain Direction of Drive
    lf_set(disp.line1, "Forward");
    lf_set(motors.left_power, self->forward_speed);
    lf_set(motors.right_power, self->forward_speed);
#line 131 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoidsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_hilllineavoidsolution_main_main_self_t* new__hilllineavoidsolution_main() {
    _hilllineavoidsolution_main_main_self_t* self = (_hilllineavoidsolution_main_main_self_t*)lf_new_reactor(sizeof(_hilllineavoidsolution_main_main_self_t));
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_disp_width = -2;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_line_width = -2;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_line.reflect_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_line.reflect_reactions[0] = &self->_lf__reaction_4;
    self->_lf_line.reflect_trigger.reactions = self->_lf_line.reflect_reactions;
    self->_lf_line.reflect_trigger.last_tag = NEVER_TAG;
    self->_lf_line.reflect_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_line.reflect_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_avoider_width = -2;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_avoider.label_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_avoider.label_reactions[0] = &self->_lf__reaction_3;
    self->_lf_avoider.label_trigger.reactions = self->_lf_avoider.label_reactions;
    self->_lf_avoider.label_trigger.last_tag = NEVER_TAG;
    self->_lf_avoider.label_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_avoider.label_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_avoider.active_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_avoider.active_reactions[0] = &self->_lf__reaction_4;
    self->_lf_avoider.active_trigger.reactions = self->_lf_avoider.active_reactions;
    self->_lf_avoider.active_trigger.last_tag = NEVER_TAG;
    self->_lf_avoider.active_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_avoider.active_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_avoider.left_power_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_avoider.left_power_reactions[0] = &self->_lf__reaction_4;
    self->_lf_avoider.left_power_trigger.reactions = self->_lf_avoider.left_power_reactions;
    self->_lf_avoider.left_power_trigger.last_tag = NEVER_TAG;
    self->_lf_avoider.left_power_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_avoider.left_power_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_avoider.right_power_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_avoider.right_power_reactions[0] = &self->_lf__reaction_4;
    self->_lf_avoider.right_power_trigger.reactions = self->_lf_avoider.right_power_reactions;
    self->_lf_avoider.right_power_trigger.last_tag = NEVER_TAG;
    self->_lf_avoider.right_power_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_avoider.right_power_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_motors_width = -2;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _hilllineavoidsolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _hilllineavoidsolution_mainreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _hilllineavoidsolution_mainreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = NULL;
    self->_lf__reaction_3.number = 3;
    self->_lf__reaction_3.function = _hilllineavoidsolution_mainreaction_function_3;
    self->_lf__reaction_3.self = self;
    self->_lf__reaction_3.deadline_violation_handler = NULL;
    self->_lf__reaction_3.STP_handler = NULL;
    self->_lf__reaction_3.name = "?";
    self->_lf__reaction_3.mode = NULL;
    self->_lf__reaction_4.number = 4;
    self->_lf__reaction_4.function = _hilllineavoidsolution_mainreaction_function_4;
    self->_lf__reaction_4.self = self;
    self->_lf__reaction_4.deadline_violation_handler = NULL;
    self->_lf__reaction_4.STP_handler = NULL;
    self->_lf__reaction_4.name = "?";
    self->_lf__reaction_4.mode = NULL;
    self->_lf__t.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__t_reactions[0] = &self->_lf__reaction_2;
    self->_lf__t.reactions = &self->_lf__t_reactions[0];
    self->_lf__t.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__t.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__t.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__end_calibration.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__end_calibration.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__end_calibration_reactions[0] = &self->_lf__reaction_1;
    self->_lf__end_calibration.reactions = &self->_lf__end_calibration_reactions[0];
    self->_lf__end_calibration.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__end_calibration.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__end_calibration.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__end_calibration.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__startup.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__startup_reactions[0] = &self->_lf__reaction_0;
    self->_lf__startup.last_tag = NEVER_TAG;
    self->_lf__startup.reactions = &self->_lf__startup_reactions[0];
    self->_lf__startup.number_of_reactions = 1;
    self->_lf__startup.is_timer = false;
    return self;
}
