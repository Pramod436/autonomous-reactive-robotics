#ifndef _INTERRUPTDEBOUNCEDSOLUTION_MAIN_H
#define _INTERRUPTDEBOUNCEDSOLUTION_MAIN_H
#include "include/core/reactor.h"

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
} _interruptdebouncedsolution_main_button_press_t;
typedef struct {
    struct self_base_t base;
#line 25 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptDebouncedSolution/_interruptdebouncedsolution_main.h"
    #line 14 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/InterruptDebouncedSolution.lf"
    instant_t last_logical_time;
#line 28 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/InterruptDebouncedSolution/_interruptdebouncedsolution_main.h"
    _interruptdebouncedsolution_main_button_press_t _lf_button_press;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
    trigger_t _lf__button_press;
    reaction_t* _lf__button_press_reactions[1];
} _interruptdebouncedsolution_main_main_self_t;
_interruptdebouncedsolution_main_main_self_t* new__interruptdebouncedsolution_main();
#endif // _INTERRUPTDEBOUNCEDSOLUTION_MAIN_H
