#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/RobotEncoderSolution/AngleToDistance.h"
#include "_angletodistance.h"
// *********** From the preamble, verbatim:
#line 29 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotEncoderSolution.lf"
#define WHEEL_DIAMETER 0.03175f
#define M_PER_DEGREE (M_PI * WHEEL_DIAMETER / 360.0f)
#line 11 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotEncoderSolution/_angletodistance.c"

// *********** End of preamble.
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _angletodistancereaction_function_0(void* instance_args) {
    _angletodistance_self_t* self = (_angletodistance_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _angletodistance_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    _angletodistance_distance_t* distance = &self->_lf_distance;
    #line 35 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/04_motion_control/RobotEncoderSolution.lf"
    if (!self->has_started) {
      self->start_angle = angle->value;
      self->has_started = true;
    }
    int32_t angle_delta = angle->value - self->start_angle;
    float dist_meters = (float)angle_delta * M_PER_DEGREE;
    char* buffer = (char*)malloc(17); // 16 chars + null
    snprintf(buffer, 17, "Dist: %.3f m", dist_meters);
    lf_set(distance, buffer);
#line 32 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotEncoderSolution/_angletodistance.c"
}
#include "include/api/reaction_macros_undef.h"
_angletodistance_self_t* new__angletodistance() {
    _angletodistance_self_t* self = (_angletodistance_self_t*)lf_new_reactor(sizeof(_angletodistance_self_t));
    // Set input by default to an always absent default input.
    self->_lf_angle = &self->_lf_default__angle;
    // Set the default source reactor pointer
    self->_lf_default__angle._base.source_reactor = (self_base_t*)self;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _angletodistancereaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__angle.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__angle.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__angle_reactions[0] = &self->_lf__reaction_0;
    self->_lf__angle.reactions = &self->_lf__angle_reactions[0];
    self->_lf__angle.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__angle.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__angle.tmplt.type.element_size = sizeof(int32_t);
    return self;
}
