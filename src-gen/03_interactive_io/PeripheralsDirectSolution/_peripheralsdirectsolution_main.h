#ifndef _PERIPHERALSDIRECTSOLUTION_MAIN_H
#define _PERIPHERALSDIRECTSOLUTION_MAIN_H
#include "include/core/reactor.h"
#ifndef TOP_LEVEL_PREAMBLE_775741122_H
#define TOP_LEVEL_PREAMBLE_775741122_H
#include <stdio.h>
#include <pico/stdlib.h>
#include <hardware/gpio.h>

#define SIO_BASE 0xd0000000
#define SIO_GPIO_OUT_SET_OFFSET 0x014
#define SIO_GPIO_OUT_CLR_OFFSET 0x018

#define GPIO_SET_REG ((volatile uint32_t *)(SIO_BASE + SIO_GPIO_OUT_SET_OFFSET))
#define GPIO_CLR_REG ((volatile uint32_t *)(SIO_BASE + SIO_GPIO_OUT_CLR_OFFSET))
#endif // TOP_LEVEL_PREAMBLE_775741122_H
typedef struct {
    struct self_base_t base;
#line 20 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/PeripheralsDirectSolution/_peripheralsdirectsolution_main.h"
    #line 24 "/Users/pramod/Documents/Real%20TIme%20Embedded%20Systems-%20Fall%202025/lingua-franca-autonomous-robotics/src/03_interactive_io/PeripheralsDirectSolution.lf"
    bool led_on;
#line 23 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/03_interactive_io/PeripheralsDirectSolution/_peripheralsdirectsolution_main.h"
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
    trigger_t _lf__startup;
    reaction_t* _lf__startup_reactions[1];
} _peripheralsdirectsolution_main_main_self_t;
_peripheralsdirectsolution_main_main_self_t* new__peripheralsdirectsolution_main();
#endif // _PERIPHERALSDIRECTSOLUTION_MAIN_H
