#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/Tilt/Tilt.h"
#include "_tilt.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _tiltreaction_function_0(void* instance_args) {
    _tilt_self_t* self = (_tilt_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _tilt_x_t* x = self->_lf_x;
    int x_width = self->_lf_x_width; SUPPRESS_UNUSED_WARNING(x_width);
    _tilt_y_t* y = self->_lf_y;
    int y_width = self->_lf_y_width; SUPPRESS_UNUSED_WARNING(y_width);
    _tilt_z_t* z = self->_lf_z;
    int z_width = self->_lf_z_width; SUPPRESS_UNUSED_WARNING(z_width);
    _tilt_pitch_t* pitch = &self->_lf_pitch;
    _tilt_roll_t* roll = &self->_lf_roll;
    #line 31 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/lib/Tilt.lf"
    double p, r;
    pitch_roll(x->value, y->value, z->value, &p, &r);
    lf_set(pitch, p);
    lf_set(roll, r);
#line 25 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/02_sensors_peripherals/SensorsTiltSolution/_tilt.c"
}
#include "include/api/reaction_macros_undef.h"
_tilt_self_t* new__tilt() {
    _tilt_self_t* self = (_tilt_self_t*)lf_new_reactor(sizeof(_tilt_self_t));
    // Set input by default to an always absent default input.
    self->_lf_x = &self->_lf_default__x;
    // Set the default source reactor pointer
    self->_lf_default__x._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_y = &self->_lf_default__y;
    // Set the default source reactor pointer
    self->_lf_default__y._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_z = &self->_lf_default__z;
    // Set the default source reactor pointer
    self->_lf_default__z._base.source_reactor = (self_base_t*)self;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _tiltreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__x.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__x.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__x_reactions[0] = &self->_lf__reaction_0;
    self->_lf__x.reactions = &self->_lf__x_reactions[0];
    self->_lf__x.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__x.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__x.tmplt.type.element_size = sizeof(double);
    self->_lf__y.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__y.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__y_reactions[0] = &self->_lf__reaction_0;
    self->_lf__y.reactions = &self->_lf__y_reactions[0];
    self->_lf__y.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__y.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__y.tmplt.type.element_size = sizeof(double);
    self->_lf__z.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__z.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__z_reactions[0] = &self->_lf__reaction_0;
    self->_lf__z.reactions = &self->_lf__z_reactions[0];
    self->_lf__z.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__z.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__z.tmplt.type.element_size = sizeof(double);
    return self;
}
