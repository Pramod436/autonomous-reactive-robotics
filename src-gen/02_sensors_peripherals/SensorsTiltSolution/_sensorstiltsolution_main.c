#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/SensorsTiltSolution/SensorsTiltSolution.h"
#include "_sensorstiltsolution_main.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _sensorstiltsolution_mainreaction_function_0(void* instance_args) {
    _sensorstiltsolution_main_main_self_t* self = (_sensorstiltsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct a {
        _accelerometer_trigger_t* trigger;
    
    } a;
    a.trigger = &(self->_lf_a.trigger);
    #line 19 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/02_sensors_peripherals/SensorsTiltSolution.lf"
    lf_set(a.trigger, true);
#line 19 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/02_sensors_peripherals/SensorsTiltSolution/_sensorstiltsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _sensorstiltsolution_mainreaction_function_1(void* instance_args) {
    _sensorstiltsolution_main_main_self_t* self = (_sensorstiltsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct a {
        _accelerometer_x_t* x;
    _accelerometer_y_t* y;
    _accelerometer_z_t* z;
    
    } a;
    struct t {
        _tilt_x_t* x;
    _tilt_y_t* y;
    _tilt_z_t* z;
    
    } t;
    a.x = self->_lf_a.x;
    a.y = self->_lf_a.y;
    a.z = self->_lf_a.z;
    t.x = &(self->_lf_t.x);
    t.y = &(self->_lf_t.y);
    t.z = &(self->_lf_t.z);
    #line 23 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/02_sensors_peripherals/SensorsTiltSolution.lf"
    lf_set(t.x, a.x->value);
    lf_set(t.y, a.y->value);
    lf_set(t.z, a.z->value);
#line 47 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/02_sensors_peripherals/SensorsTiltSolution/_sensorstiltsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _sensorstiltsolution_mainreaction_function_2(void* instance_args) {
    _sensorstiltsolution_main_main_self_t* self = (_sensorstiltsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct t {
        _tilt_pitch_t* pitch;
    _tilt_roll_t* roll;
    
    } t;
    struct d {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } d;
    t.pitch = self->_lf_t.pitch;
    t.roll = self->_lf_t.roll;
    d.line0 = &(self->_lf_d.line0);
    d.line1 = &(self->_lf_d.line1);
    #line 29 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/02_sensors_peripherals/SensorsTiltSolution.lf"
    static char line0_buffer[17];
    static char line1_buffer[17];
    
    snprintf(line0_buffer, 17, "Pitch: %6.1f C", t.pitch->value);
    snprintf(line1_buffer, 17, "Roll:  %6.1f C", t.roll->value);
    
    lf_set(d.line0, line0_buffer);
    lf_set(d.line1, line1_buffer);
#line 76 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/02_sensors_peripherals/SensorsTiltSolution/_sensorstiltsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_sensorstiltsolution_main_main_self_t* new__sensorstiltsolution_main() {
    _sensorstiltsolution_main_main_self_t* self = (_sensorstiltsolution_main_main_self_t*)lf_new_reactor(sizeof(_sensorstiltsolution_main_main_self_t));
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_a_width = -2;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_a.x_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_a.x_reactions[0] = &self->_lf__reaction_1;
    self->_lf_a.x_trigger.reactions = self->_lf_a.x_reactions;
    self->_lf_a.x_trigger.last_tag = NEVER_TAG;
    self->_lf_a.x_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_a.x_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_a.y_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_a.y_reactions[0] = &self->_lf__reaction_1;
    self->_lf_a.y_trigger.reactions = self->_lf_a.y_reactions;
    self->_lf_a.y_trigger.last_tag = NEVER_TAG;
    self->_lf_a.y_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_a.y_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_a.z_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_a.z_reactions[0] = &self->_lf__reaction_1;
    self->_lf_a.z_trigger.reactions = self->_lf_a.z_reactions;
    self->_lf_a.z_trigger.last_tag = NEVER_TAG;
    self->_lf_a.z_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_a.z_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_t_width = -2;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_t.pitch_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_t.pitch_reactions[0] = &self->_lf__reaction_2;
    self->_lf_t.pitch_trigger.reactions = self->_lf_t.pitch_reactions;
    self->_lf_t.pitch_trigger.last_tag = NEVER_TAG;
    self->_lf_t.pitch_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_t.pitch_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_t.roll_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_t.roll_reactions[0] = &self->_lf__reaction_2;
    self->_lf_t.roll_trigger.reactions = self->_lf_t.roll_reactions;
    self->_lf_t.roll_trigger.last_tag = NEVER_TAG;
    self->_lf_t.roll_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_t.roll_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_d_width = -2;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _sensorstiltsolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _sensorstiltsolution_mainreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _sensorstiltsolution_mainreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = NULL;
    self->_lf__tm.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__tm.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__tm_reactions[0] = &self->_lf__reaction_0;
    self->_lf__tm.reactions = &self->_lf__tm_reactions[0];
    self->_lf__tm.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__tm.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__tm.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__tm.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    return self;
}
