#ifndef _PERIPHERALSBUTTONSOLUTION_MAIN_H
#define _PERIPHERALSBUTTONSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_display.h"
#ifndef TOP_LEVEL_PREAMBLE_1929661663_H
#define TOP_LEVEL_PREAMBLE_1929661663_H
#include <stdio.h>
#include <stdint.h>
#include <pico/stdlib.h>
#include <hardware/gpio.h>

#define BUTTON_A_PIN 25
#define SIO_BASE 0xd0000000
#define SIO_GPIO_IN_OFFSET 0x004
#define GPIO_IN_REG ((volatile uint32_t *)(SIO_BASE + SIO_GPIO_IN_OFFSET))
#endif // TOP_LEVEL_PREAMBLE_1929661663_H
#ifndef TOP_LEVEL_PREAMBLE_837233852_H
#define TOP_LEVEL_PREAMBLE_837233852_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_837233852_H
typedef struct {
    struct self_base_t base;
#line 25 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/PeripheralsButtonSolution/_peripheralsbuttonsolution_main.h"
#line 26 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/PeripheralsButtonSolution/_peripheralsbuttonsolution_main.h"
    struct {
        _display_line1_t line1;
    } _lf_display;
    int _lf_display_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
} _peripheralsbuttonsolution_main_main_self_t;
_peripheralsbuttonsolution_main_main_self_t* new__peripheralsbuttonsolution_main();
#endif // _PERIPHERALSBUTTONSOLUTION_MAIN_H
