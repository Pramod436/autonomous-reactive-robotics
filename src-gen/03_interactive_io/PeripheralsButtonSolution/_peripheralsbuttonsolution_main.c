#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/PeripheralsButtonSolution/PeripheralsButtonSolution.h"
#include "_peripheralsbuttonsolution_main.h"
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _peripheralsbuttonsolution_mainreaction_function_0(void* instance_args) {
    _peripheralsbuttonsolution_main_main_self_t* self = (_peripheralsbuttonsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    
    #line 28 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/PeripheralsButtonSolution.lf"
    gpio_init(BUTTON_A_PIN);
    gpio_set_dir(BUTTON_A_PIN, GPIO_IN);
    gpio_pull_up(BUTTON_A_PIN);
#line 17 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/PeripheralsButtonSolution/_peripheralsbuttonsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _peripheralsbuttonsolution_mainreaction_function_1(void* instance_args) {
    _peripheralsbuttonsolution_main_main_self_t* self = (_peripheralsbuttonsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct display {
        _display_line1_t* line1;
    
    } display;
    display.line1 = &(self->_lf_display.line1);
    #line 34 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/PeripheralsButtonSolution.lf"
    char* msg;
    uint32_t mask = (1u << BUTTON_A_PIN);
    
    if (*GPIO_IN_REG & mask) {
      msg = "not Pressed";
    } else {
      msg = "Pressed";
    }
    
    lf_set(display.line1, msg);
#line 39 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/PeripheralsButtonSolution/_peripheralsbuttonsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_peripheralsbuttonsolution_main_main_self_t* new__peripheralsbuttonsolution_main() {
    _peripheralsbuttonsolution_main_main_self_t* self = (_peripheralsbuttonsolution_main_main_self_t*)lf_new_reactor(sizeof(_peripheralsbuttonsolution_main_main_self_t));
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_display_width = -2;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _peripheralsbuttonsolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _peripheralsbuttonsolution_mainreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    self->_lf__t.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__t_reactions[0] = &self->_lf__reaction_1;
    self->_lf__t.reactions = &self->_lf__t_reactions[0];
    self->_lf__t.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__t.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__t.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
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
