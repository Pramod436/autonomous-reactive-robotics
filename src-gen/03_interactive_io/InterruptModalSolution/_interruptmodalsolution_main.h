#ifndef _INTERRUPTMODALSOLUTION_MAIN_H
#define _INTERRUPTMODALSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_display.h"
#ifndef TOP_LEVEL_PREAMBLE_1296612741_H
#define TOP_LEVEL_PREAMBLE_1296612741_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_1296612741_H
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_action_internal_t _base;
    self_base_t* parent;
    bool has_value;
    int source_id;

    #ifdef FEDERATED
    #ifdef FEDERATED_DECENTRALIZED
    tag_t intended_tag;
    #endif
    interval_t physical_time_of_arrival;
    #endif
} _interruptmodalsolution_main_button_press_t;
typedef struct {
    struct self_base_t base;
#line 30 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptModalSolution/_interruptmodalsolution_main.h"
    #line 18 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptModalSolution.lf"
    int count;
#line 33 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptModalSolution/_interruptmodalsolution_main.h"
    _interruptmodalsolution_main_button_press_t _lf_button_press;
    struct {
        _display_line0_t line0;
        _display_line1_t line1;
    } _lf_display;
    int _lf_display_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    reaction_t _lf__reaction_2;
    reaction_t _lf__reaction_3;
    reaction_t _lf__reaction_4;
    trigger_t _lf__t_up;
    reaction_t* _lf__t_up_reactions[1];
    trigger_t _lf__t_down;
    reaction_t* _lf__t_down_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
    trigger_t _lf__button_press;
    reaction_t* _lf__button_press_reactions[2];
    reactor_mode_t _lf__modes[2];
} _interruptmodalsolution_main_main_self_t;
_interruptmodalsolution_main_main_self_t* new__interruptmodalsolution_main();
#endif // _INTERRUPTMODALSOLUTION_MAIN_H
