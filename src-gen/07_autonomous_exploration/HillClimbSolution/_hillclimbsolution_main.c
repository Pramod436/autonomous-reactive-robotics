#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/HillClimbSolution/HillClimbSolution.h"
#include "_hillclimbsolution_main.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _hillclimbsolution_mainreaction_function_0(void* instance_args) {
    _hillclimbsolution_main_main_self_t* self = (_hillclimbsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct accel {
        _accelerometer_trigger_t* trigger;
    
    } accel;
    struct gyro {
        _gyroangle_trigger_t* trigger;
    
    } gyro;
    struct line {
        _line_trigger_t* trigger;
    
    } line;
    accel.trigger = &(self->_lf_accel.trigger);
    gyro.trigger = &(self->_lf_gyro.trigger);
    line.trigger = &(self->_lf_line.trigger);
    #line 270 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(accel.trigger,true);
    lf_set(gyro.trigger,true);
    lf_set(line.trigger,true);
#line 31 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimbsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_hillclimbsolution_main_main_self_t* new__hillclimbsolution_main() {
    _hillclimbsolution_main_main_self_t* self = (_hillclimbsolution_main_main_self_t*)lf_new_reactor(sizeof(_hillclimbsolution_main_main_self_t));
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_accel_width = -2;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_gyro_width = -2;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_line_width = -2;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _hillclimbsolution_mainreaction_function_0;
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
