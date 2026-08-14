#ifndef _TOOLSBLINKSOLUTION_MAIN_H
#define _TOOLSBLINKSOLUTION_MAIN_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_1471633238_H
#define TOP_LEVEL_PREAMBLE_1471633238_H
#include <stdio.h>
#include <pico/stdlib.h>
#include <hardware/gpio.h>
#endif // TOP_LEVEL_PREAMBLE_1471633238_H
typedef struct {
    struct self_base_t base;
#line 13 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/01_foundation/ToolsBlinkSolution/_toolsblinksolution_main.h"
#line 14 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/01_foundation/ToolsBlinkSolution/_toolsblinksolution_main.h"
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    reaction_t _lf__reaction_2;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
    trigger_t _lf__t2;
    reaction_t* _lf__t2_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
} _toolsblinksolution_main_main_self_t;
_toolsblinksolution_main_main_self_t* new__toolsblinksolution_main();
#endif // _TOOLSBLINKSOLUTION_MAIN_H
