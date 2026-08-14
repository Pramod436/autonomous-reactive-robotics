#include "include/api/schedule.h"
#include <string.h>
#include "low_level_platform/api/low_level_platform.h"
#include "include/InterruptModalSolution/InterruptModalSolution.h"
#include "_interruptmodalsolution_main.h"
// *********** From the preamble, verbatim:
#line 22 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptModalSolution.lf"
#include "pico/stdlib.h"
#include "hardware/gpio.h"
#include "pico/time.h"
#include "low_level_platform.h"

#define BUTTON_A_PIN 25
#define DEBOUNCE_INTERVAL_NS (200 * 1000 * 1000)

static void* button_action_trigger = NULL;
static instant_t last_press_time = 0;

void gpio_callback(uint gpio, uint32_t events) {
    instant_t now = lf_time_physical();
    if ((now - last_press_time) > DEBOUNCE_INTERVAL_NS) {
        last_press_time = now;
        if (button_action_trigger != NULL) {
            lf_schedule(button_action_trigger, 0);
        }
    }
}
#line 29 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptModalSolution/_interruptmodalsolution_main.c"

// *********** End of preamble.
// ***** Start of method declarations.
// ***** End of method declarations.
#include "include/api/reaction_macros.h"
void _interruptmodalsolution_mainreaction_function_0(void* instance_args) {
    _interruptmodalsolution_main_main_self_t* self = (_interruptmodalsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct display {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } display;
    _interruptmodalsolution_main_button_press_t* button_press = &self->_lf_button_press;
    display.line0 = &(self->_lf_display.line0);
    display.line1 = &(self->_lf_display.line1);
    #line 46 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptModalSolution.lf"
    stdio_init_all();
    sleep_ms(300);
    
    gpio_init(BUTTON_A_PIN);
    gpio_set_dir(BUTTON_A_PIN, GPIO_IN);
    gpio_pull_up(BUTTON_A_PIN);
    
    button_action_trigger = button_press;
    
    sleep_ms(400);
    gpio_set_irq_enabled_with_callback(
        BUTTON_A_PIN,
        GPIO_IRQ_EDGE_FALL,
        true,
        &gpio_callback
    );
    
    lf_set(display.line0, "MODE: UP");
    lf_set(display.line1, "Count: 0");
    printf("[LF] Startup complete. Interrupt enabled.\n");
#line 66 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptModalSolution/_interruptmodalsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _interruptmodalsolution_mainreaction_function_1(void* instance_args) {
    _interruptmodalsolution_main_main_self_t* self = (_interruptmodalsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct display {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } display;
    display.line0 = &(self->_lf_display.line0);
    display.line1 = &(self->_lf_display.line1);
    #line 70 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptModalSolution.lf"
    self->count++;
    static char buf[32];
    snprintf(buf, sizeof(buf), "Count: %d", self->count);
    
    lf_set(display.line0, "MODE: UP");
    lf_set(display.line1, buf);
    printf("[LF] Up: %d\n", self->count);
#line 87 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptModalSolution/_interruptmodalsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _interruptmodalsolution_mainreaction_function_2(void* instance_args) {
    _interruptmodalsolution_main_main_self_t* self = (_interruptmodalsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct display {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } display;
    lf_critical_section_enter(self->base.environment);
    // Expose the action struct as a local variable whose name matches the action name.
    _interruptmodalsolution_main_button_press_t* button_press = &self->_lf_button_press;
    // Set the fields of the action struct to match the current trigger.
    button_press->is_present = (bool)self->_lf__button_press.status;
    button_press->has_value = ((self->_lf__button_press.tmplt.token) != NULL && (self->_lf__button_press.tmplt.token)->value != NULL);
    _lf_replace_template_token((token_template_t*)button_press, (self->_lf__button_press.tmplt.token));
    lf_critical_section_exit(self->base.environment);
    display.line0 = &(self->_lf_display.line0);
    display.line1 = &(self->_lf_display.line1);
    reactor_mode_t* count_down = &self->_lf__modes[1];
    lf_mode_change_type_t _lf_count_down_change_type = reset_transition;
    #line 80 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptModalSolution.lf"
    lf_set(display.line0, "MODE: DOWN");
    lf_set(display.line1, "Switching...");
    printf("[LF] Button pressed → DOWN mode.\n");
    lf_set_mode(count_down);
#line 115 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptModalSolution/_interruptmodalsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _interruptmodalsolution_mainreaction_function_3(void* instance_args) {
    _interruptmodalsolution_main_main_self_t* self = (_interruptmodalsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct display {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } display;
    display.line0 = &(self->_lf_display.line0);
    display.line1 = &(self->_lf_display.line1);
    #line 89 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptModalSolution.lf"
    self->count--;
    static char buf[32];
    snprintf(buf, sizeof(buf), "Count: %d", self->count);
    
    lf_set(display.line0, "MODE: DOWN");
    lf_set(display.line1, buf);
    printf("[LF] Down: %d\n", self->count);
#line 136 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptModalSolution/_interruptmodalsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
#include "include/api/reaction_macros.h"
void _interruptmodalsolution_mainreaction_function_4(void* instance_args) {
    _interruptmodalsolution_main_main_self_t* self = (_interruptmodalsolution_main_main_self_t*)instance_args; SUPPRESS_UNUSED_WARNING(self);
    struct display {
        _display_line0_t* line0;
    _display_line1_t* line1;
    
    } display;
    lf_critical_section_enter(self->base.environment);
    // Expose the action struct as a local variable whose name matches the action name.
    _interruptmodalsolution_main_button_press_t* button_press = &self->_lf_button_press;
    // Set the fields of the action struct to match the current trigger.
    button_press->is_present = (bool)self->_lf__button_press.status;
    button_press->has_value = ((self->_lf__button_press.tmplt.token) != NULL && (self->_lf__button_press.tmplt.token)->value != NULL);
    _lf_replace_template_token((token_template_t*)button_press, (self->_lf__button_press.tmplt.token));
    lf_critical_section_exit(self->base.environment);
    display.line0 = &(self->_lf_display.line0);
    display.line1 = &(self->_lf_display.line1);
    reactor_mode_t* count_up = &self->_lf__modes[0];
    lf_mode_change_type_t _lf_count_up_change_type = reset_transition;
    #line 99 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptModalSolution.lf"
    lf_set(display.line0, "MODE: UP");
    lf_set(display.line1, "Switching...");
    printf("[LF] Button pressed → UP mode.\n");
    lf_set_mode(count_up);
#line 164 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptModalSolution/_interruptmodalsolution_main.c"
}
#include "include/api/reaction_macros_undef.h"
_interruptmodalsolution_main_main_self_t* new__interruptmodalsolution_main() {
    _interruptmodalsolution_main_main_self_t* self = (_interruptmodalsolution_main_main_self_t*)lf_new_reactor(sizeof(_interruptmodalsolution_main_main_self_t));
    self->_lf_button_press._base.trigger = &self->_lf__button_press;
    self->_lf_button_press.parent = (self_base_t*)self;
    self->_lf_button_press.source_id = -1;
    // Set the _width variable for all cases. This will be -2
    // if the reactor is not a bank of reactors.
    self->_lf_display_width = -2;
    self->_lf__reaction_0.number = 0;
    self->_lf__reaction_0.function = _interruptmodalsolution_mainreaction_function_0;
    self->_lf__reaction_0.self = self;
    self->_lf__reaction_0.deadline_violation_handler = NULL;
    self->_lf__reaction_0.STP_handler = NULL;
    self->_lf__reaction_0.name = "?";
    self->_lf__reaction_0.mode = NULL;
    self->_lf__reaction_1.number = 1;
    self->_lf__reaction_1.function = _interruptmodalsolution_mainreaction_function_1;
    self->_lf__reaction_1.self = self;
    self->_lf__reaction_1.deadline_violation_handler = NULL;
    self->_lf__reaction_1.STP_handler = NULL;
    self->_lf__reaction_1.name = "?";
    self->_lf__reaction_1.mode = &self->_lf__modes[0];
    self->_lf__reaction_2.number = 2;
    self->_lf__reaction_2.function = _interruptmodalsolution_mainreaction_function_2;
    self->_lf__reaction_2.self = self;
    self->_lf__reaction_2.deadline_violation_handler = NULL;
    self->_lf__reaction_2.STP_handler = NULL;
    self->_lf__reaction_2.name = "?";
    self->_lf__reaction_2.mode = &self->_lf__modes[0];
    self->_lf__reaction_3.number = 3;
    self->_lf__reaction_3.function = _interruptmodalsolution_mainreaction_function_3;
    self->_lf__reaction_3.self = self;
    self->_lf__reaction_3.deadline_violation_handler = NULL;
    self->_lf__reaction_3.STP_handler = NULL;
    self->_lf__reaction_3.name = "?";
    self->_lf__reaction_3.mode = &self->_lf__modes[1];
    self->_lf__reaction_4.number = 4;
    self->_lf__reaction_4.function = _interruptmodalsolution_mainreaction_function_4;
    self->_lf__reaction_4.self = self;
    self->_lf__reaction_4.deadline_violation_handler = NULL;
    self->_lf__reaction_4.STP_handler = NULL;
    self->_lf__reaction_4.name = "?";
    self->_lf__reaction_4.mode = &self->_lf__modes[1];
    self->_lf__t_up.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t_up.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__t_up_reactions[0] = &self->_lf__reaction_1;
    self->_lf__t_up.reactions = &self->_lf__t_up_reactions[0];
    self->_lf__t_up.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__t_up.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__t_up.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t_up.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__t_down.last_tag = NEVER_TAG;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t_down.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
    self->_lf__t_down_reactions[0] = &self->_lf__reaction_3;
    self->_lf__t_down.reactions = &self->_lf__t_down_reactions[0];
    self->_lf__t_down.number_of_reactions = 1;
    #ifdef FEDERATED
    self->_lf__t_down.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__t_down.is_timer = true;
    #ifdef FEDERATED_DECENTRALIZED
    self->_lf__t_down.intended_tag = (tag_t) { .time = NEVER, .microstep = 0u};
    #endif // FEDERATED_DECENTRALIZED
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
    self->_lf__button_press_reactions[0] = &self->_lf__reaction_2;
    self->_lf__button_press_reactions[1] = &self->_lf__reaction_4;
    self->_lf__button_press.reactions = &self->_lf__button_press_reactions[0];
    self->_lf__button_press.number_of_reactions = 2;
    #ifdef FEDERATED
    self->_lf__button_press.physical_time_of_arrival = NEVER;
    #endif // FEDERATED
    self->_lf__button_press.is_physical = true;
    
    self->_lf__button_press.tmplt.type.element_size = 0;
    self->_lf_button_press.type.element_size = 0;
    self->_lf__button_press.tmplt.length = 1;
    self->_lf_button_press.length = 1;
    // Initialize modes
    self_base_t* _lf_self_base = (self_base_t*)self;
    self->_lf__modes[0].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[0].name = "count_up";
    self->_lf__modes[0].deactivation_time = 0;
    self->_lf__modes[0].flags = 0;
    self->_lf__modes[1].state = &_lf_self_base->_lf__mode_state;
    self->_lf__modes[1].name = "count_down";
    self->_lf__modes[1].deactivation_time = 0;
    self->_lf__modes[1].flags = 0;
    // Initialize mode state
    _lf_self_base->_lf__mode_state.parent_mode = NULL;
    _lf_self_base->_lf__mode_state.initial_mode = &self->_lf__modes[0];
    _lf_self_base->_lf__mode_state.current_mode = _lf_self_base->_lf__mode_state.initial_mode;
    _lf_self_base->_lf__mode_state.next_mode = NULL;
    _lf_self_base->_lf__mode_state.mode_change = no_transition;
    return self;
}
