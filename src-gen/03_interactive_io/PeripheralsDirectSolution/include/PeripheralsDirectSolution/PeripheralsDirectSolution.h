#ifndef _peripheralsdirectsolution_main_H
#define _peripheralsdirectsolution_main_H
#ifndef _PERIPHERALSDIRECTSOLUTION_MAIN_H // necessary for arduino-cli, which automatically includes headers that are not used
#ifndef TOP_LEVEL_PREAMBLE_775741122_H
#define TOP_LEVEL_PREAMBLE_775741122_H
/*Correspondence: Range: [(9, 2), (18, 80)) -> Range: [(0, 0), (9, 80)) (verbatim=true; src=/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src/03_interactive_io/PeripheralsDirectSolution.lf)*/#include <stdio.h>
#include <pico/stdlib.h>
#include <hardware/gpio.h>

#define SIO_BASE 0xd0000000
#define SIO_GPIO_OUT_SET_OFFSET 0x014
#define SIO_GPIO_OUT_CLR_OFFSET 0x018

#define GPIO_SET_REG ((volatile uint32_t *)(SIO_BASE + SIO_GPIO_OUT_SET_OFFSET))
#define GPIO_CLR_REG ((volatile uint32_t *)(SIO_BASE + SIO_GPIO_OUT_CLR_OFFSET))
#endif // TOP_LEVEL_PREAMBLE_775741122_H
#ifdef __cplusplus
extern "C" {
#endif
#include "../include/api/schedule.h"
#include "../include/core/reactor.h"
#ifdef __cplusplus
}
#endif
typedef struct peripheralsdirectsolution_self_t{
    self_base_t base; // This field is only to be used by the runtime, not the user.
    bool led_on;
    int end[0]; // placeholder; MSVC does not compile empty structs
} peripheralsdirectsolution_self_t;
#endif
#endif
