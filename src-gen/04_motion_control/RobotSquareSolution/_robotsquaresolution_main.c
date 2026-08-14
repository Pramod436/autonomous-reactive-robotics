#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/RobotSquareSolution/RobotSquareSolution.h"
#include "_robotsquaresolution_main.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _robotsquaresolution_mainreaction_function_0(void* instance_args) {
    _robotsquaresolution_main_main_self_t* self = (_robotsquaresolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct encoders {
        _encoders_trigger_t* trigger;
    
    } encoders;
    struct gyro {
        _gyroangle_trigger_t* trigger;
    
    } gyro;
    encoders.trigger = &(self->_lf_encoders.trigger);
    gyro.trigger = &(self->_lf_gyro.trigger);
    #line 143 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotSquareSolution.lf"
    lf_set(encoders.trigger, true);
    lf_set(gyro.trigger, true);
#line 25 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_robotsquaresolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_robotsquaresolution_main_main_self_t* new__robotsquaresolution_main() {
    _robotsquaresolution_main_main_self_t* self = (_robotsquaresolution_main_main_self_t*)lf_new_reactor(sizeof(_robotsquaresolution_main_main_self_t));
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_encoders_width = -2;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_gyro_width = -2;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _robotsquaresolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__t.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__t_reactions[0] = &self->_lf__reaction_0;
    self->_lf__t.reactions = &self->_lf__t_reactions[0];
    self->_lf__t.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__t.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__t.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    return self;
}
