#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/HillLineAvoidSolution/HillLineAvoider.h"
#include "_hilllineavoider.h"
// *********** From the preamble, verbatim:
#line 39 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
enum { IDLE=0, BACKING=1, TURNING=2 };
#line 10 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoider.c"

// *********** End of preamble.
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _hilllineavoiderreaction_function_0(void* instance_args) {
    _hilllineavoider_self_t* self = (_hilllineavoider_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct detector {
        _linedetector_left_t* left;
    _linedetector_center_t* center;
    _linedetector_right_t* right;
    
    } detector;
    detector.left = self->_lf_detector.left;
    detector.center = self->_lf_detector.center;
    detector.right = self->_lf_detector.right;
    _hilllineavoider_enable_t* enable = self->_lf_enable;
    int enable_width = self->_lf_enable_width; SUPPRESS_UNUSED_WARNING(enable_width);
    _hilllineavoider_left_power_t* left_power = &self->_lf_left_power;
    _hilllineavoider_right_power_t* right_power = &self->_lf_right_power;
    _hilllineavoider_active_t* active = &self->_lf_active;
    _hilllineavoider_label_t* label = &self->_lf_label;
    _hilllineavoider_done_back_t* done_back = &self->_lf_done_back;
    #line 44 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    // We incorporated Keep Alive logic to make sure the sensors constantly keep checking for the edge lines.
    
      if (self->phase == BACKING) {
          lf_set(active, true);
          lf_set(left_power, self->speed_back);
          lf_set(right_power, self->speed_back);
          lf_set(label, "BACKING UP");
          return; 
      }
    
      if (self->phase == TURNING) {
          lf_set(active, true);
          float s = self->speed_turn;
          if (self->last_dir == 1) { 
              lf_set(left_power, s);
              lf_set(right_power, -s);
          } else { 
              lf_set(left_power, -s);
              lf_set(right_power, s);
          }
          lf_set(label, "TURNING");
          return;
      }
    
      if (!enable->value || self->phase != IDLE) return;
    
      bool L = detector.left->value;
      bool C = detector.center->value;
      bool R = detector.right->value;
    
      if (L || C || R) {
        // Back up
        self->phase = BACKING;
        lf_set(active, true);
    
        // Maintain Direction
        int dir = 1; 
        if (R && !L) dir = -1; 
        self->last_dir = dir;
    
        lf_set(label, "BACKING UP");
        lf_set(left_power, self->speed_back);
        lf_set(right_power, self->speed_back);
    
        lf_schedule(done_back, self->time_back);
      }
#line 81 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoider.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllineavoiderreaction_function_1(void* instance_args) {
    _hilllineavoider_self_t* self = (_hilllineavoider_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    lf_critical_section_enter(self->base.environment);
    // Expose the action struct as a local variable whose name matches the action name.
    _hilllineavoider_done_back_t* done_back = &self->_lf_done_back;
    // Set the fields of the action struct to match the current trigger.
    done_back->is_present = (bool)self->_lf__done_back.status;
    done_back->has_value = ((self->_lf__done_back.tmplt.token) != NULL && (self->_lf__done_back.tmplt.token)->value != NULL);
    _lf_replace_template_token((token_template_t*)done_back, (self->_lf__done_back.tmplt.token));
    lf_critical_section_exit(self->base.environment);
    _hilllineavoider_left_power_t* left_power = &self->_lf_left_power;
    _hilllineavoider_right_power_t* right_power = &self->_lf_right_power;
    _hilllineavoider_label_t* label = &self->_lf_label;
    _hilllineavoider_done_turn_t* done_turn = &self->_lf_done_turn;
    _hilllineavoider_active_t* active = &self->_lf_active;
    #line 94 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    self->phase = TURNING;
    lf_set(active, true); 
    lf_set(label, "TURNING");
    
    float s = self->speed_turn;
    if (self->last_dir == 1) {
      lf_set(left_power, s);
      lf_set(right_power, -s);
    } else {
      lf_set(left_power, -s);
      lf_set(right_power, s);
    }
    lf_schedule(done_turn, self->time_turn);
#line 114 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoider.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllineavoiderreaction_function_2(void* instance_args) {
    _hilllineavoider_self_t* self = (_hilllineavoider_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    lf_critical_section_enter(self->base.environment);
    // Expose the action struct as a local variable whose name matches the action name.
    _hilllineavoider_done_turn_t* done_turn = &self->_lf_done_turn;
    // Set the fields of the action struct to match the current trigger.
    done_turn->is_present = (bool)self->_lf__done_turn.status;
    done_turn->has_value = ((self->_lf__done_turn.tmplt.token) != NULL && (self->_lf__done_turn.tmplt.token)->value != NULL);
    _lf_replace_template_token((token_template_t*)done_turn, (self->_lf__done_turn.tmplt.token));
    lf_critical_section_exit(self->base.environment);
    _hilllineavoider_active_t* active = &self->_lf_active;
    #line 111 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineAvoidSolution.lf"
    self->phase = IDLE;
    lf_set(active, false);
#line 132 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineAvoidSolution/_hilllineavoider.c"
}
#include "include/api/reaction_macros_undef.h"
_hilllineavoider_self_t* new__hilllineavoider() {
    _hilllineavoider_self_t* self = (_hilllineavoider_self_t*)lf_new_reactor(sizeof(_hilllineavoider_self_t));
    self->_lf_done_back._base.trigger = &self->_lf__done_back;
    self->_lf_done_back.parent = (self_base_t*)self;
    self->_lf_done_back.source_id = -1;
    self->_lf_done_turn._base.trigger = &self->_lf__done_turn;
    self->_lf_done_turn.parent = (self_base_t*)self;
    self->_lf_done_turn.source_id = -1;
    // Set input by default to an always absent default input.
    self->_lf_reflect = &self->_lf_default__reflect;
    // Set the default source reactor pointer
    self->_lf_default__reflect._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_enable = &self->_lf_default__enable;
    // Set the default source reactor pointer
    self->_lf_default__enable._base.source_reactor = (self_base_t*)self;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_detector_width = -2;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_detector.left_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_detector.left_reactions[0] = &self->_lf__reaction_0;
    self->_lf_detector.left_trigger.reactions = self->_lf_detector.left_reactions;
    self->_lf_detector.left_trigger.last_tag = NEVER_TAG;
    self->_lf_detector.left_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_detector.left_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_detector.center_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_detector.center_reactions[0] = &self->_lf__reaction_0;
    self->_lf_detector.center_trigger.reactions = self->_lf_detector.center_reactions;
    self->_lf_detector.center_trigger.last_tag = NEVER_TAG;
    self->_lf_detector.center_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_detector.center_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_detector.right_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_detector.right_reactions[0] = &self->_lf__reaction_0;
    self->_lf_detector.right_trigger.reactions = self->_lf_detector.right_reactions;
    self->_lf_detector.right_trigger.last_tag = NEVER_TAG;
    self->_lf_detector.right_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_detector.right_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _hilllineavoiderreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _hilllineavoiderreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _hilllineavoiderreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = NULL;
    self->_lf__done_back.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__done_back.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__done_back_reactions[0] = &self->_lf__reaction_1;
    self->_lf__done_back.reactions = &self->_lf__done_back_reactions[0];
    self->_lf__done_back.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__done_back.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__done_back.is_physical = false;
    
    self->_lf__done_back.tmplt.type.element_size = 0;
    self->_lf_done_back.type.element_size = 0;
    self->_lf__done_back.tmplt.length = 1;
    self->_lf_done_back.length = 1;
    self->_lf__done_turn.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__done_turn.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__done_turn_reactions[0] = &self->_lf__reaction_2;
    self->_lf__done_turn.reactions = &self->_lf__done_turn_reactions[0];
    self->_lf__done_turn.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__done_turn.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__done_turn.is_physical = false;
    
    self->_lf__done_turn.tmplt.type.element_size = 0;
    self->_lf_done_turn.type.element_size = 0;
    self->_lf__done_turn.tmplt.length = 1;
    self->_lf_done_turn.length = 1;
    self->_lf__reflect.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__reflect.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__reflect.tmplt.type.element_size = sizeof(uint16_t);
    self->_lf__enable.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__enable.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__enable_reactions[0] = &self->_lf__reaction_0;
    self->_lf__enable.reactions = &self->_lf__enable_reactions[0];
    self->_lf__enable.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__enable.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__enable.tmplt.type.element_size = sizeof(bool);
    return self;
}
