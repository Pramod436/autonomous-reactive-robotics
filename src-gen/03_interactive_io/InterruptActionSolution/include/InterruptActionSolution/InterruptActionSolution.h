#ifndef _interruptactionsolution_main_H
#define _interruptactionsolution_main_H
#ifndef _INTERRUPTACTIONSOLUTION_MAIN_H // necessary for arduino-cli, which automatically includes headers that are not used

#ifdef __cplusplus
extern "C" {
#endif
#include "../include/api/schedule.h"
#include "../include/core/reactor.h"
#ifdef __cplusplus
}
#endif
typedef struct interruptactionsolution_self_t{
    self_base_t base; // This field is only to be used by the runtime, not the user.
    instant_t last_time;
    int end[0]; // placeholder; MSVC does not compile empty structs
} interruptactionsolution_self_t;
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
} interruptactionsolution_button_press_t;
#endif
#endif
