#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/HillClimbSolution/HillClimber.h"
#include "_hillclimber.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_0(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    #line 63 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    self->current_gyro = angle->value;
#line 16 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_1(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_ax_t* ax = self->_lf_ax;
    int ax_width = self->_lf_ax_width; SUPPRESS_UNUSED_WARNING(ax_width);
    _hillclimber_ay_t* ay = self->_lf_ay;
    int ay_width = self->_lf_ay_width; SUPPRESS_UNUSED_WARNING(ay_width);
    _hillclimber_az_t* az = self->_lf_az;
    int az_width = self->_lf_az_width; SUPPRESS_UNUSED_WARNING(az_width);
    #line 64 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    self->current_pitch = atan2(ax->value, az->value) * 57.296f;
    self->current_roll  = atan2(ay->value, az->value) * 57.296f;
#line 31 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_2(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_notify_t* notify = &self->_lf_notify;
    #line 71 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(label, "CALIBRATING");
    lf_set(notify, "Move robot 10s");
#line 42 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_3(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_calibrate_line_t* calibrate_line = &self->_lf_calibrate_line;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 77 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(calibrate_line,true);
    lf_set(left_power,0.0f);
    lf_set(right_power,0.0f);
#line 55 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_4(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    reactor_mode_t* DRIVE_FLAT = &self->_lf__modes[1];
    lf_mode_change_type_t _lf_DRIVE_FLAT_change_type = reset_transition;
    _hillclimber_calibrate_line_t* calibrate_line = &self->_lf_calibrate_line;
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_notify_t* notify = &self->_lf_notify;
    #line 84 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(calibrate_line,false);
    lf_set(label,"FLAT - FWD");
    lf_set(notify,"");
    lf_set_mode(DRIVE_FLAT);
#line 71 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_5(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_reflect_t* reflect = self->_lf_reflect;
    int reflect_width = self->_lf_reflect_width; SUPPRESS_UNUSED_WARNING(reflect_width);
    reactor_mode_t* AVOID_BACKUP = &self->_lf__modes[6];
    lf_mode_change_type_t _lf_AVOID_BACKUP_change_type = reset_transition;
    #line 93 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    uint16_t* v=reflect->value;
    int TH=self->LINE_THRESHOLD;
    bool L=(v[0]>TH)||(v[1]>TH);
    bool C=(v[2]>TH);
    bool R=(v[3]>TH)||(v[4]>TH);
    if(L||C||R){
      if(L&&!R)self->avoid_dir=1; else if(R&&!L)self->avoid_dir=-1; else self->avoid_dir=1;
      self->mode_memory=MODE_FLAT;
      lf_set_mode(AVOID_BACKUP);
    }
#line 92 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_6(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_ax_t* ax = self->_lf_ax;
    int ax_width = self->_lf_ax_width; SUPPRESS_UNUSED_WARNING(ax_width);
    reactor_mode_t* CLIMBING = &self->_lf__modes[2];
    lf_mode_change_type_t _lf_CLIMBING_change_type = reset_transition;
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_notify_t* notify = &self->_lf_notify;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 106 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(left_power,self->SPEED_DRIVE*self->LEFT_SCALE);
    lf_set(right_power,self->SPEED_DRIVE*self->RIGHT_SCALE);
    lf_set(label,"FLAT - FWD");
    if(fabsf(self->current_pitch)>self->PITCH_THRESHOLD_UP)self->confidence_counter++;
    else self->confidence_counter=0;
    if(self->confidence_counter>self->TICKS_RAMP_DETECT){
      lf_set(label,"CLIMBING!");
      self->confidence_counter=0;
      self->base_angle=self->current_gyro;
      lf_set_mode(CLIMBING);
    }
#line 118 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_7(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_reflect_t* reflect = self->_lf_reflect;
    int reflect_width = self->_lf_reflect_width; SUPPRESS_UNUSED_WARNING(reflect_width);
    reactor_mode_t* AVOID_BACKUP = &self->_lf__modes[6];
    lf_mode_change_type_t _lf_AVOID_BACKUP_change_type = reset_transition;
    #line 122 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    uint16_t* v=reflect->value;
    int TH=self->LINE_THRESHOLD;
    bool L=(v[0]>TH)||(v[1]>TH);
    bool C=(v[2]>TH);
    bool R=(v[3]>TH)||(v[4]>TH);
    if(L||C||R){
      if(L&&!R)self->avoid_dir=1; else if(R&&!L)self->avoid_dir=-1; else self->avoid_dir=1;
      self->mode_memory=MODE_CLIMB;
      lf_set_mode(AVOID_BACKUP);
    }
#line 139 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_8(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_ax_t* ax = self->_lf_ax;
    int ax_width = self->_lf_ax_width; SUPPRESS_UNUSED_WARNING(ax_width);
    reactor_mode_t* TOP_STOP = &self->_lf__modes[3];
    lf_mode_change_type_t _lf_TOP_STOP_change_type = reset_transition;
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_notify_t* notify = &self->_lf_notify;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 135 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(left_power,self->SPEED_CLIMB*self->LEFT_SCALE);
    lf_set(right_power,self->SPEED_CLIMB*self->RIGHT_SCALE);
    lf_set(label,"CLIMBING");
    if(fabsf(self->current_pitch)<self->PITCH_THRESHOLD_FLAT)self->confidence_counter++;
    else self->confidence_counter=0;
    if(self->confidence_counter>self->TICKS_TOP_STOP){
      lf_set(notify,"REACHED TOP");
      lf_set(left_power,0.0f);
      lf_set(right_power,0.0f);
      lf_set_mode(TOP_STOP);
    }
#line 165 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_9(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    #line 151 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    self->base_angle=angle->value;
#line 175 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_10(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    reactor_mode_t* TURN_AROUND = &self->_lf__modes[4];
    lf_mode_change_type_t _lf_TURN_AROUND_change_type = reset_transition;
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 153 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(label,"TURNING 180");
    lf_set(left_power,-self->SPEED_TURN);
    lf_set(right_power,self->SPEED_TURN);
    lf_set_mode(TURN_AROUND);
#line 191 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_11(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_angle_t* angle = self->_lf_angle;
    int angle_width = self->_lf_angle_width; SUPPRESS_UNUSED_WARNING(angle_width);
    reactor_mode_t* DESCEND = &self->_lf__modes[5];
    lf_mode_change_type_t _lf_DESCEND_change_type = reset_transition;
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_notify_t* notify = &self->_lf_notify;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 162 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    float diff=fabsf(angle->value-self->base_angle);
    if(diff>=175.0f){
      lf_set(label,"DESCENDING");
      lf_set(notify,"");
      lf_set(left_power,self->SPEED_DESCEND*self->LEFT_SCALE);
      lf_set(right_power,self->SPEED_DESCEND*self->RIGHT_SCALE);
      self->confidence_counter=0;
      self->descend_confirmed=false;
      lf_set_mode(DESCEND);
    }
#line 216 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_12(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_reflect_t* reflect = self->_lf_reflect;
    int reflect_width = self->_lf_reflect_width; SUPPRESS_UNUSED_WARNING(reflect_width);
    reactor_mode_t* AVOID_BACKUP = &self->_lf__modes[6];
    lf_mode_change_type_t _lf_AVOID_BACKUP_change_type = reset_transition;
    #line 179 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    uint16_t* v=reflect->value;
    int TH=self->LINE_THRESHOLD;
    bool L=(v[0]>TH)||(v[1]>TH);
    bool C=(v[2]>TH);
    bool R=(v[3]>TH)||(v[4]>TH);
    if(L||C||R){
      if(L&&!R)self->avoid_dir=1; else if(R&&!L)self->avoid_dir=-1; else self->avoid_dir=1;
      self->mode_memory=MODE_DESCEND;
      lf_set_mode(AVOID_BACKUP);
    }
#line 237 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_13(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_ax_t* ax = self->_lf_ax;
    int ax_width = self->_lf_ax_width; SUPPRESS_UNUSED_WARNING(ax_width);
    reactor_mode_t* FINISHED = &self->_lf__modes[8];
    lf_mode_change_type_t _lf_FINISHED_change_type = reset_transition;
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_notify_t* notify = &self->_lf_notify;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 192 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(left_power,self->SPEED_DESCEND*self->LEFT_SCALE);
    lf_set(right_power,self->SPEED_DESCEND*self->RIGHT_SCALE);
    lf_set(label,"DESCENDING");
    if(!self->descend_confirmed){
      if(fabsf(self->current_pitch)>self->PITCH_THRESHOLD_UP)self->confidence_counter++;
      else self->confidence_counter=0;
      if(self->confidence_counter>self->TICKS_RAMP_DETECT){
        self->descend_confirmed=true;
        self->confidence_counter=0;
        lf_set(notify,"ON SLOPE");
      }
      return;
    }
    if(fabsf(self->current_pitch)<self->PITCH_THRESHOLD_FLAT)self->confidence_counter++;
    else self->confidence_counter=0;
    if(self->confidence_counter>self->TICKS_FINISH){
      lf_set(notify,"HOME");
      lf_set(left_power,0.0f);
      lf_set(right_power,0.0f);
      lf_set_mode(FINISHED);
    }
#line 273 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_14(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_reflect_t* reflect = self->_lf_reflect;
    int reflect_width = self->_lf_reflect_width; SUPPRESS_UNUSED_WARNING(reflect_width);
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 220 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(label,"BACKING UP");
    lf_set(left_power,self->SPEED_BACK);
    lf_set(right_power,self->SPEED_BACK);
#line 288 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_15(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    reactor_mode_t* AVOID_TURN = &self->_lf__modes[7];
    lf_mode_change_type_t _lf_AVOID_TURN_change_type = reset_transition;
    #line 225 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set_mode(AVOID_TURN);
#line 298 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_16(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _hillclimber_reflect_t* reflect = self->_lf_reflect;
    int reflect_width = self->_lf_reflect_width; SUPPRESS_UNUSED_WARNING(reflect_width);
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 230 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(label,"CORRECTING");
    float s=self->SPEED_TURN;
    if(self->avoid_dir==1){   // Left edge : small right turn
      lf_set(left_power,s);
      lf_set(right_power,-s);
    }else{                    // Right edge : small left turn
      lf_set(left_power,-s);
      lf_set(right_power,s);
    }
#line 319 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _hillclimberreaction_function_17(void* instance_args) {
    _hillclimber_self_t* self = (_hillclimber_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    reactor_mode_t* DRIVE_FLAT = &self->_lf__modes[1];
    lf_mode_change_type_t _lf_DRIVE_FLAT_change_type = reset_transition;
    reactor_mode_t* CLIMBING = &self->_lf__modes[2];
    lf_mode_change_type_t _lf_CLIMBING_change_type = reset_transition;
    reactor_mode_t* DESCEND = &self->_lf__modes[5];
    lf_mode_change_type_t _lf_DESCEND_change_type = reset_transition;
    _hillclimber_label_t* label = &self->_lf_label;
    _hillclimber_left_power_t* left_power = &self->_lf_left_power;
    _hillclimber_right_power_t* right_power = &self->_lf_right_power;
    #line 242 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillClimbSolution.lf"
    lf_set(left_power,self->SPEED_DRIVE*self->LEFT_SCALE);
    lf_set(right_power,self->SPEED_DRIVE*self->RIGHT_SCALE);
    if(self->mode_memory==MODE_FLAT){
      lf_set(label,"FLAT - FWD");
      lf_set_mode(DRIVE_FLAT);
    }else if(self->mode_memory==MODE_CLIMB){
      lf_set(label,"CLIMBING!");
      lf_set_mode(CLIMBING);
    }else{
      lf_set(label,"DESCENDING");
      lf_set_mode(DESCEND);
    }
#line 347 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillClimbSolution/_hillclimber.c"
}
#include "include/api/reaction_macros_undef.h"
_hillclimber_self_t* new__hillclimber() {
    _hillclimber_self_t* self = (_hillclimber_self_t*)lf_new_reactor(sizeof(_hillclimber_self_t));
    // Set input by default to an always absent default input.
    self->_lf_ax = &self->_lf_default__ax;
    // Set the default source reactor pointer
    self->_lf_default__ax._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_ay = &self->_lf_default__ay;
    // Set the default source reactor pointer
    self->_lf_default__ay._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_az = &self->_lf_default__az;
    // Set the default source reactor pointer
    self->_lf_default__az._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_angle = &self->_lf_default__angle;
    // Set the default source reactor pointer
    self->_lf_default__angle._base.source_reactor = (self_base_t*)self;
    // Set input by default to an always absent default input.
    self->_lf_reflect = &self->_lf_default__reflect;
    // Set the default source reactor pointer
    self->_lf_default__reflect._base.source_reactor = (self_base_t*)self;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _hillclimberreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _hillclimberreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _hillclimberreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = &self->_lf__modes[0];
    self->_lf__reaction_3.number = 3;
    self->_lf__reaction_3.function = _hillclimberreaction_function_3;
    self->_lf__reaction_3.self = self;
    self->_lf__reaction_3.deadline_violation_handler = NULL;
    self->_lf__reaction_3.STP_handler = NULL;
    self->_lf__reaction_3.name = "?";
    self->_lf__reaction_3.mode = &self->_lf__modes[0];
    self->_lf__reaction_4.number = 4;
    self->_lf__reaction_4.function = _hillclimberreaction_function_4;
    self->_lf__reaction_4.self = self;
    self->_lf__reaction_4.deadline_violation_handler = NULL;
    self->_lf__reaction_4.STP_handler = NULL;
    self->_lf__reaction_4.name = "?";
    self->_lf__reaction_4.mode = &self->_lf__modes[0];
    self->_lf__reaction_5.number = 5;
    self->_lf__reaction_5.function = _hillclimberreaction_function_5;
    self->_lf__reaction_5.self = self;
    self->_lf__reaction_5.deadline_violation_handler = NULL;
    self->_lf__reaction_5.STP_handler = NULL;
    self->_lf__reaction_5.name = "?";
    self->_lf__reaction_5.mode = &self->_lf__modes[1];
    self->_lf__reaction_6.number = 6;
    self->_lf__reaction_6.function = _hillclimberreaction_function_6;
    self->_lf__reaction_6.self = self;
    self->_lf__reaction_6.deadline_violation_handler = NULL;
    self->_lf__reaction_6.STP_handler = NULL;
    self->_lf__reaction_6.name = "?";
    self->_lf__reaction_6.mode = &self->_lf__modes[1];
    self->_lf__reaction_7.number = 7;
    self->_lf__reaction_7.function = _hillclimberreaction_function_7;
    self->_lf__reaction_7.self = self;
    self->_lf__reaction_7.deadline_violation_handler = NULL;
    self->_lf__reaction_7.STP_handler = NULL;
    self->_lf__reaction_7.name = "?";
    self->_lf__reaction_7.mode = &self->_lf__modes[2];
    self->_lf__reaction_8.number = 8;
    self->_lf__reaction_8.function = _hillclimberreaction_function_8;
    self->_lf__reaction_8.self = self;
    self->_lf__reaction_8.deadline_violation_handler = NULL;
    self->_lf__reaction_8.STP_handler = NULL;
    self->_lf__reaction_8.name = "?";
    self->_lf__reaction_8.mode = &self->_lf__modes[2];
    self->_lf__reaction_9.number = 9;
    self->_lf__reaction_9.function = _hillclimberreaction_function_9;
    self->_lf__reaction_9.self = self;
    self->_lf__reaction_9.deadline_violation_handler = NULL;
    self->_lf__reaction_9.STP_handler = NULL;
    self->_lf__reaction_9.name = "?";
    self->_lf__reaction_9.mode = &self->_lf__modes[3];
    self->_lf__reaction_10.number = 10;
    self->_lf__reaction_10.function = _hillclimberreaction_function_10;
    self->_lf__reaction_10.self = self;
    self->_lf__reaction_10.deadline_violation_handler = NULL;
    self->_lf__reaction_10.STP_handler = NULL;
    self->_lf__reaction_10.name = "?";
    self->_lf__reaction_10.mode = &self->_lf__modes[3];
    self->_lf__reaction_11.number = 11;
    self->_lf__reaction_11.function = _hillclimberreaction_function_11;
    self->_lf__reaction_11.self = self;
    self->_lf__reaction_11.deadline_violation_handler = NULL;
    self->_lf__reaction_11.STP_handler = NULL;
    self->_lf__reaction_11.name = "?";
    self->_lf__reaction_11.mode = &self->_lf__modes[4];
    self->_lf__reaction_12.number = 12;
    self->_lf__reaction_12.function = _hillclimberreaction_function_12;
    self->_lf__reaction_12.self = self;
    self->_lf__reaction_12.deadline_violation_handler = NULL;
    self->_lf__reaction_12.STP_handler = NULL;
    self->_lf__reaction_12.name = "?";
    self->_lf__reaction_12.mode = &self->_lf__modes[5];
    self->_lf__reaction_13.number = 13;
    self->_lf__reaction_13.function = _hillclimberreaction_function_13;
    self->_lf__reaction_13.self = self;
    self->_lf__reaction_13.deadline_violation_handler = NULL;
    self->_lf__reaction_13.STP_handler = NULL;
    self->_lf__reaction_13.name = "?";
    self->_lf__reaction_13.mode = &self->_lf__modes[5];
    self->_lf__reaction_14.number = 14;
    self->_lf__reaction_14.function = _hillclimberreaction_function_14;
    self->_lf__reaction_14.self = self;
    self->_lf__reaction_14.deadline_violation_handler = NULL;
    self->_lf__reaction_14.STP_handler = NULL;
    self->_lf__reaction_14.name = "?";
    self->_lf__reaction_14.mode = &self->_lf__modes[6];
    self->_lf__reaction_15.number = 15;
    self->_lf__reaction_15.function = _hillclimberreaction_function_15;
    self->_lf__reaction_15.self = self;
    self->_lf__reaction_15.deadline_violation_handler = NULL;
    self->_lf__reaction_15.STP_handler = NULL;
    self->_lf__reaction_15.name = "?";
    self->_lf__reaction_15.mode = &self->_lf__modes[6];
    self->_lf__reaction_16.number = 16;
    self->_lf__reaction_16.function = _hillclimberreaction_function_16;
    self->_lf__reaction_16.self = self;
    self->_lf__reaction_16.deadline_violation_handler = NULL;
    self->_lf__reaction_16.STP_handler = NULL;
    self->_lf__reaction_16.name = "?";
    self->_lf__reaction_16.mode = &self->_lf__modes[7];
    self->_lf__reaction_17.number = 17;
    self->_lf__reaction_17.function = _hillclimberreaction_function_17;
    self->_lf__reaction_17.self = self;
    self->_lf__reaction_17.deadline_violation_handler = NULL;
    self->_lf__reaction_17.STP_handler = NULL;
    self->_lf__reaction_17.name = "?";
    self->_lf__reaction_17.mode = &self->_lf__modes[7];
    self->_lf__t_cal.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t_cal.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__t_cal_reactions[0] = &self->_lf__reaction_3;
    self->_lf__t_cal.reactions = &self->_lf__t_cal_reactions[0];
    self->_lf__t_cal.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__t_cal.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__t_cal.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t_cal.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__done.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__done.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__done_reactions[0] = &self->_lf__reaction_4;
    self->_lf__done.reactions = &self->_lf__done_reactions[0];
    self->_lf__done.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__done.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__done.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__done.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__wait_top.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__wait_top.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__wait_top_reactions[0] = &self->_lf__reaction_10;
    self->_lf__wait_top.reactions = &self->_lf__wait_top_reactions[0];
    self->_lf__wait_top.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__wait_top.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__wait_top.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__wait_top.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__back_done.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__back_done.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__back_done_reactions[0] = &self->_lf__reaction_15;
    self->_lf__back_done.reactions = &self->_lf__back_done_reactions[0];
    self->_lf__back_done.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__back_done.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__back_done.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__back_done.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__turn_done.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__turn_done.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__turn_done_reactions[0] = &self->_lf__reaction_17;
    self->_lf__turn_done.reactions = &self->_lf__turn_done_reactions[0];
    self->_lf__turn_done.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__turn_done.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__turn_done.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__turn_done.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__startup.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__startup_reactions[0] = &self->_lf__reaction_2;
    self->_lf__startup.last_tag = NEVER_TAG;
    self->_lf__startup.reactions = &self->_lf__startup_reactions[0];
    self->_lf__startup.number_of_reactions = 1;
    self->_lf__startup.is_timer = false;
    self->_lf__ax.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__ax.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__ax_reactions[0] = &self->_lf__reaction_1;
    self->_lf__ax_reactions[1] = &self->_lf__reaction_6;
    self->_lf__ax_reactions[2] = &self->_lf__reaction_8;
    self->_lf__ax_reactions[3] = &self->_lf__reaction_13;
    self->_lf__ax.reactions = &self->_lf__ax_reactions[0];
    self->_lf__ax.number_of_reactions = 4;
    #ifdef FEDERATED
    self->_lf__ax.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__ax.tmplt.type.element_size = sizeof(float);
    self->_lf__ay.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__ay.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__ay_reactions[0] = &self->_lf__reaction_1;
    self->_lf__ay.reactions = &self->_lf__ay_reactions[0];
    self->_lf__ay.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__ay.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__ay.tmplt.type.element_size = sizeof(float);
    self->_lf__az.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__az.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__az_reactions[0] = &self->_lf__reaction_1;
    self->_lf__az.reactions = &self->_lf__az_reactions[0];
    self->_lf__az.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__az.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__az.tmplt.type.element_size = sizeof(float);
    self->_lf__angle.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__angle.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__angle_reactions[0] = &self->_lf__reaction_0;
    self->_lf__angle_reactions[1] = &self->_lf__reaction_9;
    self->_lf__angle_reactions[2] = &self->_lf__reaction_11;
    self->_lf__angle.reactions = &self->_lf__angle_reactions[0];
    self->_lf__angle.number_of_reactions = 3;
    #ifdef FEDERATED
    self->_lf__angle.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__angle.tmplt.type.element_size = sizeof(float);
    self->_lf__reflect.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__reflect.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__reflect_reactions[0] = &self->_lf__reaction_5;
    self->_lf__reflect_reactions[1] = &self->_lf__reaction_7;
    self->_lf__reflect_reactions[2] = &self->_lf__reaction_12;
    self->_lf__reflect_reactions[3] = &self->_lf__reaction_14;
    self->_lf__reflect_reactions[4] = &self->_lf__reaction_16;
    self->_lf__reflect.reactions = &self->_lf__reflect_reactions[0];
    self->_lf__reflect.number_of_reactions = 5;
    #ifdef FEDERATED
    self->_lf__reflect.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__reflect.tmplt.type.element_size = sizeof(uint16_t);
    // Initialize modes
    self_base_t* _lf_self_base = (self_base_t*)self;
    self->_lf__modes[0].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[0].name = "CALIBRATE";
    self->_lf__modes[0].deactivation_time = 0;
    self->_lf__modes[0].flags = 0;
    self->_lf__modes[1].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[1].name = "DRIVE_FLAT";
    self->_lf__modes[1].deactivation_time = 0;
    self->_lf__modes[1].flags = 0;
    self->_lf__modes[2].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[2].name = "CLIMBING";
    self->_lf__modes[2].deactivation_time = 0;
    self->_lf__modes[2].flags = 0;
    self->_lf__modes[3].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[3].name = "TOP_STOP";
    self->_lf__modes[3].deactivation_time = 0;
    self->_lf__modes[3].flags = 0;
    self->_lf__modes[4].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[4].name = "TURN_AROUND";
    self->_lf__modes[4].deactivation_time = 0;
    self->_lf__modes[4].flags = 0;
    self->_lf__modes[5].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[5].name = "DESCEND";
    self->_lf__modes[5].deactivation_time = 0;
    self->_lf__modes[5].flags = 0;
    self->_lf__modes[6].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[6].name = "AVOID_BACKUP";
    self->_lf__modes[6].deactivation_time = 0;
    self->_lf__modes[6].flags = 0;
    self->_lf__modes[7].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[7].name = "AVOID_TURN";
    self->_lf__modes[7].deactivation_time = 0;
    self->_lf__modes[7].flags = 0;
    self->_lf__modes[8].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[8].name = "FINISHED";
    self->_lf__modes[8].deactivation_time = 0;
    self->_lf__modes[8].flags = 0;
    // Initialize mode state
    _lf_self_base->_lf__mode_state.parent_mode = NULL;
    _lf_self_base->_lf__mode_state.initial_mode = &self->_lf__modes[0];
    _lf_self_base->_lf__mode_state.current_mode = _lf_self_base->_lf__mode_state.initial_mode;
    _lf_self_base->_lf__mode_state.next_mode = NULL;
    _lf_self_base->_lf__mode_state.mode_change = no_transition;
    return self;
}
