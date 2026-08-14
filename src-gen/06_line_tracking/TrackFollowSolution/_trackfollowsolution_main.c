#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/TrackFollowSolution/TrackFollowSolution.h"
#include "_trackfollowsolution_main.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _trackfollowsolution_mainreaction_function_0(void* instance_args) {
    _trackfollowsolution_main_main_self_t* self = (_trackfollowsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct disp {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } disp;
    struct line {
        _line_calibrate_t* calibrate;
    
    } line;
    disp.line0 = &(self->_lf_disp.line0);
    disp.line1 = &(self->_lf_disp.line1);
    line.calibrate = &(self->_lf_line.calibrate);
    #line 23 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/06_line_tracking/TrackFollowSolution.lf"
    lf_set(disp.line0, "CALIBRATING");
    lf_set(disp.line1, "Move robot over track.");
    lf_set(line.calibrate, true);
#line 28 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/06_line_tracking/TrackFollowSolution/_trackfollowsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _trackfollowsolution_mainreaction_function_1(void* instance_args) {
    _trackfollowsolution_main_main_self_t* self = (_trackfollowsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct line {
        _line_calibrate_t* calibrate;
    
    } line;
    struct disp {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } disp;
    line.calibrate = &(self->_lf_line.calibrate);
    disp.line0 = &(self->_lf_disp.line0);
    disp.line1 = &(self->_lf_disp.line1);
    #line 29 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/06_line_tracking/TrackFollowSolution.lf"
    lf_set(line.calibrate, false);
    self->calibrating = false;
    lf_set(disp.line0, "TRACK FOUND");
    lf_set(disp.line1, "");
#line 51 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/06_line_tracking/TrackFollowSolution/_trackfollowsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _trackfollowsolution_mainreaction_function_2(void* instance_args) {
    _trackfollowsolution_main_main_self_t* self = (_trackfollowsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct line {
        _line_trigger_t* trigger;
    
    } line;
    line.trigger = &(self->_lf_line.trigger);
    #line 36 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/06_line_tracking/TrackFollowSolution.lf"
    lf_set(line.trigger, true);
#line 64 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/06_line_tracking/TrackFollowSolution/_trackfollowsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _trackfollowsolution_mainreaction_function_3(void* instance_args) {
    _trackfollowsolution_main_main_self_t* self = (_trackfollowsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct line {
        _line_reflect_t* reflect;
    
    } line;
    struct motors {
        _motors_left_power_t* left_power;
    _motors_right_power_t* right_power;
    
    } motors;
    struct disp {
        _display_line2_t* line2;
    
    } disp;
    line.reflect = self->_lf_line.reflect;
    motors.left_power = &(self->_lf_motors.left_power);
    motors.right_power = &(self->_lf_motors.right_power);
    disp.line2 = &(self->_lf_disp.line2);
    #line 40 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/06_line_tracking/TrackFollowSolution.lf"
    if (self->calibrating) return;
    
    // After Manual Caliberation  
    int32_t s0 = line.reflect->value[0];
    int32_t s1 = line.reflect->value[1];
    int32_t s2 = line.reflect->value[2];
    int32_t s3 = line.reflect->value[3];
    int32_t s4 = line.reflect->value[4];
    
    // Weights calculated for each sensor to achieve smoothest curves: -2000, -1000, 0, 1000, 2000
    int32_t numerator = -2000*s0 - 1000*s1 + 0*s2 + 1000*s3 + 2000*s4; // Single sensor value calculated to guide the robot.
    int32_t denominator = s0 + s1 + s2 + s3 + s4; // Combined sensor value readings
    
    int32_t position = 0;
    if (denominator > 0) {
      position = numerator / denominator;
    } else {
        if (self->last_error > 0) position = 2000;
        else position = -2000;
    }
    
    self->last_error = position;
    
    // Direction of planned travel.
    if (position < -500) lf_set(disp.line2, "LEFT");
    else if (position > 500) lf_set(disp.line2, "RIGHT");
    else lf_set(disp.line2, "CENTER");
    
    // Course correction based on sensor readings.
    float base_speed = 0.1f;
    float kp = 0.0001f; // After several rounds of trial and error.
    float correction = position * kp;
    
    float left = base_speed + correction;
    float right = base_speed - correction;
    
    if (left > 0.5f) left = 0.5f;
    if (left < -0.5f) left = -0.5f;
    if (right > 0.5f) right = 0.5f;
    if (right < -0.5f) right = -0.5f;
    
    lf_set(motors.left_power, left);
    lf_set(motors.right_power, right);
#line 131 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/06_line_tracking/TrackFollowSolution/_trackfollowsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_trackfollowsolution_main_main_self_t* new__trackfollowsolution_main() {
    _trackfollowsolution_main_main_self_t* self = (_trackfollowsolution_main_main_self_t*)lf_new_reactor(sizeof(_trackfollowsolution_main_main_self_t));
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_disp_width = -2;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_line_width = -2;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf_line.reflect_trigger.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf_line.reflect_reactions[0] = &self->_lf__reaction_3;
    self->_lf_line.reflect_trigger.reactions = self->_lf_line.reflect_reactions;
    self->_lf_line.reflect_trigger.last_tag = NEVER_TAG;
    self->_lf_line.reflect_trigger.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf_line.reflect_trigger.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_motors_width = -2;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _trackfollowsolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _trackfollowsolution_mainreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _trackfollowsolution_mainreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = NULL;
    self->_lf__reaction_3.number = 3;
    self->_lf__reaction_3.function = _trackfollowsolution_mainreaction_function_3;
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
