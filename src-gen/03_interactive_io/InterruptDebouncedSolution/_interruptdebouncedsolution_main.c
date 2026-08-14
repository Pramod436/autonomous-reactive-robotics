#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/InterruptDebouncedSolution/InterruptDebouncedSolution.h"
#include "_interruptdebouncedsolution_main.h"
// *********** From the preamble, verbatim:
#line 17 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptDebouncedSolution.lf"
#include "pico/stdlib.h"
#include "hardware/gpio.h"
#include "low_level_platform.h" 

static void* button_action_trigger = NULL;

static instant_t last_physical_press_time = 0;
// Debounce interval in nanoseconds (200 ms).
#define DEBOUNCE_INTERVAL_NS (200 * 1000 * 1000)

void gpio_callback(uint gpio, uint32_t events) {
    instant_t now = lf_time_physical();
    if ((now - last_physical_press_time) > DEBOUNCE_INTERVAL_NS) {
        last_physical_press_time = now;
        if (button_action_trigger != NULL) {
            lf_schedule(button_action_trigger, 0);
        }
    }
}
#line 28 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptDebouncedSolution/_interruptdebouncedsolution_main.c"

// *********** End of preamble.
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _interruptdebouncedsolution_mainreaction_function_0(void* instance_args) {
    _interruptdebouncedsolution_main_main_self_t* self = (_interruptdebouncedsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    _interruptdebouncedsolution_main_button_press_t* button_press = &self->_lf_button_press;
    #line 39 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptDebouncedSolution.lf"
    stdio_init_all();
    const uint BUTTON_A_PIN = 25;
    button_action_trigger = button_press;
    
    gpio_init(BUTTON_A_PIN);
    gpio_set_dir(BUTTON_A_PIN, GPIO_IN);
    gpio_pull_up(BUTTON_A_PIN);
    
    gpio_set_irq_enabled_with_callback(
        BUTTON_A_PIN,
        GPIO_IRQ_EDGE_FALL,
        true,
        &gpio_callback
    );
#line 52 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptDebouncedSolution/_interruptdebouncedsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _interruptdebouncedsolution_mainreaction_function_1(void* instance_args) {
    _interruptdebouncedsolution_main_main_self_t* self = (_interruptdebouncedsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    lf_critical_section_enter(self->base.environment);
    // Expose the action struct as a local variable whose name matches the action name.
    _interruptdebouncedsolution_main_button_press_t* button_press = &self->_lf_button_press;
    // Set the fields of the action struct to match the current trigger.
    button_press->is_present = (bool)self->_lf__button_press.status;
    button_press->has_value = ((self->_lf__button_press.tmplt.token) != NULL && (self->_lf__button_press.tmplt.token)->value != NULL);
    _lf_replace_template_token((token_template_t*)button_press, (self->_lf__button_press.tmplt.token));
    lf_critical_section_exit(self->base.environment);
    #line 56 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptDebouncedSolution.lf"
    instant_t current_time = lf_time_logical();
    if (self->last_logical_time != 0) {
        interval_t elapsed = current_time - self->last_logical_time;
        printf(
            "Button A pressed, Time since last press: %lld ms\n",
            elapsed / 1000000
        );
    } else {
        printf("Button A pressed for the first time.\n");
    }
    self->last_logical_time = current_time;
#line 78 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptDebouncedSolution/_interruptdebouncedsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_interruptdebouncedsolution_main_main_self_t* new__interruptdebouncedsolution_main() {
    _interruptdebouncedsolution_main_main_self_t* self = (_interruptdebouncedsolution_main_main_self_t*)lf_new_reactor(sizeof(_interruptdebouncedsolution_main_main_self_t));
    self->_lf_button_press._base.trigger = &self->_lf__button_press;
    self->_lf_button_press.parent = (self_base_t*)self;
    self->_lf_button_press.source_id = -1;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _interruptdebouncedsolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _interruptdebouncedsolution_mainreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = NULL;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__startup.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__startup_reactions[0] = &self->_lf__reaction_0;
    self->_lf__startup.last_tag = NEVER_TAG;
    self->_lf__startup.reactions = &self->_lf__startup_reactions[0];
    self->_lf__startup.number_of_reactions = 1;
    self->_lf__startup.is_timer = false;
    self->_lf__button_press.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__button_press.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__button_press_reactions[0] = &self->_lf__reaction_1;
    self->_lf__button_press.reactions = &self->_lf__button_press_reactions[0];
    self->_lf__button_press.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__button_press.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__button_press.is_physical = true;
    
    self->_lf__button_press.tmplt.type.element_size = 0;
    self->_lf_button_press.type.element_size = 0;
    self->_lf__button_press.tmplt.length = 1;
    self->_lf_button_press.length = 1;
    return self;
}
