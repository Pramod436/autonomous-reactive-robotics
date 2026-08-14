#ifndef _peripheralsbuttonsolution_main_H
#define _peripheralsbuttonsolution_main_H
#ifndef _PERIPHERALSBUTTONSOLUTION_MAIN_H // necessary for arduino-cli, which automatically includes headers that are not used
#ifndef TOP_LEVEL_PREAMBLE_1929661663_H
#define TOP_LEVEL_PREAMBLE_1929661663_H
/*Correspondence: Range: [(11, 2), (19, 74)) -> Range: [(0, 0), (8, 74)) (verbatim=true; src=/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src/03_interactive_io/PeripheralsButtonSolution.lf)*/#include <stdio.h>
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
/*Correspondence: Range: [(18, 2), (19, 68)) -> Range: [(0, 0), (1, 68)) (verbatim=true; src=/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src/lib/Display.lf)*/#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_837233852_H
#ifdef __cplusplus
extern "C" {
#endif
#include "../include/api/schedule.h"
#include "../include/core/reactor.h"
#ifdef __cplusplus
}
#endif
typedef struct peripheralsbuttonsolution_self_t{
    self_base_t base; // This field is only to be used by the runtime, not the user.
    int end[0]; // placeholder; MSVC does not compile empty structs
} peripheralsbuttonsolution_self_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    string value;

} display_line0_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    string value;

} display_line1_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    string value;

} display_line2_t;
typedef struct {
    token_type_t type;
    lf_token_t* token;
    size_t length;
    bool is_present;
    lf_port_internal_t _base;
    string value;

} display_line3_t;
#endif
#endif
