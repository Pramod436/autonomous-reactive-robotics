#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/HillLineDetectSolution/HillLineDetectSolution.h"
#include "_hilllinedetectsolution_main.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _hilllinedetectsolution_mainreaction_function_0(void* instance_args) {
    _hilllinedetectsolution_main_main_self_t* self = (_hilllinedetectsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct disp {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } disp;
    disp.line0 = &(self->_lf_disp.line0);
    disp.line1 = &(self->_lf_disp.line1);
    #line 61 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineDetectSolution.lf"
    lf_set(disp.line0, "CALIBRATING");
    lf_set(disp.line1, "Roll over edges");
#line 22 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineDetectSolution/_hilllinedetectsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllinedetectsolution_mainreaction_function_1(void* instance_args) {
    _hilllinedetectsolution_main_main_self_t* self = (_hilllinedetectsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct line {
        _line_calibrate_t* calibrate;
    
    } line;
    line.calibrate = &(self->_lf_line.calibrate);
    #line 65 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineDetectSolution.lf"
    lf_set(line.calibrate, false);
#line 35 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineDetectSolution/_hilllinedetectsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllinedetectsolution_mainreaction_function_2(void* instance_args) {
    _hilllinedetectsolution_main_main_self_t* self = (_hilllinedetectsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct line {
        _line_trigger_t* trigger;
    
    } line;
    line.trigger = &(self->_lf_line.trigger);
    #line 69 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineDetectSolution.lf"
    lf_set(line.trigger, true);
#line 48 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineDetectSolution/_hilllinedetectsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hilllinedetectsolution_mainreaction_function_3(void* instance_args) {
    _hilllinedetectsolution_main_main_self_t* self = (_hilllinedetectsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct detector {
        _linedetector_line0_t* line0;
    _linedetector_line1_t* line1;
    
    } detector;
    struct disp {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } disp;
    detector.line0 = self->_lf_detector.line0;
    detector.line1 = self->_lf_detector.line1;
    disp.line0 = &(self->_lf_disp.line0);
    disp.line1 = &(self->_lf_disp.line1);
    #line 72 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineDetectSolution.lf"
    if (detector.line0->is_present) lf_set(disp.line0, detector.line0->value);
    if (detector.line1->is_present) lf_set(disp.line1, detector.line1->value);
#line 71 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineDetectSolution/_hilllinedetectsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_hilllinedetectsolution_main_main_self_t* new__hilllinedetectsolution_main() {
    _hilllinedetectsolution_main_main_self_t* self = (_hilllinedetectsolution_main_main_self_t*)lf_new_reactor(sizeof(_hilllinedetectsolution_main_main_self_t));
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_disp_width = -2;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_line_width = -2;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_detector_width = -2;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_detector.line0_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_detector.line0_reactions[0] = &self->_lf__reaction_3;
    self->_lf_detector.line0_trigger.reactions = self->_lf_detector.line0_reactions;
    self->_lf_detector.line0_trigger.last_tag = NEVER_TAG;
    self->_lf_detector.line0_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_detector.line0_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_detector.line1_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_detector.line1_reactions[0] = &self->_lf__reaction_3;
    self->_lf_detector.line1_trigger.reactions = self->_lf_detector.line1_reactions;
    self->_lf_detector.line1_trigger.last_tag = NEVER_TAG;
    self->_lf_detector.line1_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_detector.line1_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _hilllinedetectsolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _hilllinedetectsolution_mainreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _hilllinedetectsolution_mainreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = NULL;
    self->_lf__reaction_3.number = 3;
    self->_lf__reaction_3.function = _hilllinedetectsolution_mainreaction_function_3;
    self->_lf__reaction_3.self = self;
    self->_lf__reaction_3.deadline_violation_handler = NULL;
    self->_lf__reaction_3.STP_handler = NULL;
    self->_lf__reaction_3.name = "?";
    self->_lf__reaction_3.mode = NULL;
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
