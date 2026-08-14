#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/InterruptCallbackSolution/InterruptCallbackSolution.h"
#include "_interruptcallbacksolution_main.h"
// *********** From the preamble, verbatim:
#line 13 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptCallbackSolution.lf"
#include "pico/stdlib.h"
#include "hardware/gpio.h"

void gpio_callback(uint gpio, uint32_t events) {
    printf("GPIO Callback! Pin: %d, Events: 0x%x\n", gpio, events);
}
#line 15 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptCallbackSolution/_interruptcallbacksolution_main.c"

// *********** End of preamble.
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _interruptcallbacksolution_mainreaction_function_0(void* instance_args) {
    _interruptcallbacksolution_main_main_self_t* self = (_interruptcallbacksolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    
    #line 22 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptCallbackSolution.lf"
    stdio_init_all();
    
    const uint BUTTON_A_PIN = 25;
    
    gpio_init(BUTTON_A_PIN);
    gpio_set_dir(BUTTON_A_PIN, GPIO_IN);
    gpio_pull_up(BUTTON_A_PIN);
    
    gpio_set_irq_enabled_with_callback(
        BUTTON_A_PIN,
        GPIO_IRQ_EDGE_FALL,
        true,
        &gpio_callback
    );
#line 39 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptCallbackSolution/_interruptcallbacksolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_interruptcallbacksolution_main_main_self_t* new__interruptcallbacksolution_main() {
    _interruptcallbacksolution_main_main_self_t* self = (_interruptcallbacksolution_main_main_self_t*)lf_new_reactor(sizeof(_interruptcallbacksolution_main_main_self_t));
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _interruptcallbacksolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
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
