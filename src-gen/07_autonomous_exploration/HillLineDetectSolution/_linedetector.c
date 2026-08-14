#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/HillLineDetectSolution/LineDetector.h"
#include "_linedetector.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _linedetectorreaction_function_0(void* instance_args) {
    _linedetector_self_t* self = (_linedetector_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _linedetector_reflect_t* reflect = self->_lf_reflect;
    int reflect_width = self->_lf_reflect_width; SUPPRESS_UNUSED_WARNING(reflect_width);
    _linedetector_left_t* left = &self->_lf_left;
    _linedetector_center_t* center = &self->_lf_center;
    _linedetector_right_t* right = &self->_lf_right;
    _linedetector_line0_t* line0 = &self->_lf_line0;
    _linedetector_line1_t* line1 = &self->_lf_line1;
    #line 24 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/07_autonomous_exploration/HillLineDetectSolution.lf"
    const uint16_t* v = reflect->value;
    const int TH = self->dark_threshold;
    bool l = (v[0] >= TH) || (v[1] >= TH);
    bool c = (v[1] >= TH) || (v[2] >= TH) || (v[3] >= TH);
    bool r = (v[3] >= TH) || (v[4] >= TH);
    
    lf_set(left, l);
    lf_set(center, c);
    lf_set(right, r);
    static char l0[17];
    static char l1[17];
    
    if (l && r)      snprintf(l0, 17, "Left   Right");
    else if (l)      snprintf(l0, 17, "Left");
    else if (r)      snprintf(l0, 17, "Right");
    else             snprintf(l0, 17, "                ");
    
    if (c)           snprintf(l1, 17, "Center");
    else             snprintf(l1, 17, "                ");
    
    if (l0[0] == ' ' && l1[0] == ' ') snprintf(l1, 17, "(Safe)");
    
    lf_set(line0, l0);
    lf_set(line1, l1);
#line 44 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/07_autonomous_exploration/HillLineDetectSolution/_linedetector.c"
}
#include "include/api/reaction_macros_undef.h"
_linedetector_self_t* new__linedetector() {
    _linedetector_self_t* self = (_linedetector_self_t*)lf_new_reactor(sizeof(_linedetector_self_t));
    // Set input by default to an always absent default input.
    self->_lf_reflect = &self->_lf_default__reflect;
    // Set the default source reactor pointer
    self->_lf_default__reflect._base.source_reactor = (self_base_t*)self;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _linedetectorreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reflect.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__reflect.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__reflect_reactions[0] = &self->_lf__reaction_0;
    self->_lf__reflect.reactions = &self->_lf__reflect_reactions[0];
    self->_lf__reflect.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__reflect.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__reflect.tmplt.type.element_size = sizeof(uint16_t);
    return self;
}
