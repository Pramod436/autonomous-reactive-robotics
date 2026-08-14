#ifndef _TOOLSPRINTFSOLUTION_MAIN_H
#define _TOOLSPRINTFSOLUTION_MAIN_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_775741122_H
#define TOP_LEVEL_PREAMBLE_775741122_H
#include <stdio.h>
#include <pico/stdlib.h>
#include <hardware/gpio.h>
#endif // TOP_LEVEL_PREAMBLE_775741122_H
typedef struct {
    struct self_base_t base;
#line 13 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/01_foundation/ToolsPrintfSolution/_toolsprintfsolution_main.h"
    #line 23 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/01_foundation/ToolsPrintfSolution.lf"
    bool led_on;
#line 16 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/01_foundation/ToolsPrintfSolution/_toolsprintfsolution_main.h"
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
} _toolsprintfsolution_main_main_self_t;
_toolsprintfsolution_main_main_self_t* new__toolsprintfsolution_main();
#endif // _TOOLSPRINTFSOLUTION_MAIN_H
