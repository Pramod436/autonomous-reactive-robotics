#ifndef _TOOLSLEDSOLUTION_MAIN_H
#define _TOOLSLEDSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_led.h"
#ifndef TOP_LEVEL_PREAMBLE_1605190078_H
#define TOP_LEVEL_PREAMBLE_1605190078_H
#include <hardware/gpio.h>
#endif // TOP_LEVEL_PREAMBLE_1605190078_H
typedef struct {
    struct self_base_t base;
#line 12 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/01_foundation/ToolsLEDSolution/_toolsledsolution_main.h"
    #line 15 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/01_foundation/ToolsLEDSolution.lf"
    bool is_on;
#line 15 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/01_foundation/ToolsLEDSolution/_toolsledsolution_main.h"
    struct {
        _led_set_t set;
    } _lf_led;
    int _lf_led_width;
    reaction_t _lf__reaction_0;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
} _toolsledsolution_main_main_self_t;
_toolsledsolution_main_main_self_t* new__toolsledsolution_main();
#endif // _TOOLSLEDSOLUTION_MAIN_H
