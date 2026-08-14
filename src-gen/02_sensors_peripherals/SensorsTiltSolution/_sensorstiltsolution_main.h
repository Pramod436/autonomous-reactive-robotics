#ifndef _SENSORSTILTSOLUTION_MAIN_H
#define _SENSORSTILTSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_accelerometer.h"
#include "_display.h"
#include "_tilt.h"
#ifndef TOP_LEVEL_PREAMBLE_1793580716_H
#define TOP_LEVEL_PREAMBLE_1793580716_H
#include <pico/stdlib.h>
#include <imu.h>
#endif // TOP_LEVEL_PREAMBLE_1793580716_H
#ifndef TOP_LEVEL_PREAMBLE_618696025_H
#define TOP_LEVEL_PREAMBLE_618696025_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_618696025_H
#ifndef TOP_LEVEL_PREAMBLE_231498257_H
#define TOP_LEVEL_PREAMBLE_231498257_H
#include <math.h>

#ifndef M_PI
#define M_PI 3.14
#endif
static void pitch_roll(double x,double y,double z,double *p,double *r){
  *r = atan2(y,z)* (180.0 / M_PI);
  *p = atan2(-x,sqrt(y*y+z*z))* (180.0 / M_PI);
}
#endif // TOP_LEVEL_PREAMBLE_231498257_H
typedef struct {
    struct self_base_t base;
#line 32 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/02_sensors_peripherals/SensorsTiltSolution/_sensorstiltsolution_main.h"
#line 33 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/02_sensors_peripherals/SensorsTiltSolution/_sensorstiltsolution_main.h"
    struct {
        _accelerometer_trigger_t trigger;
        _accelerometer_x_t* x;
        trigger_t x_trigger;
        reaction_t* x_reactions[1];
        _accelerometer_y_t* y;
        trigger_t y_trigger;
        reaction_t* y_reactions[1];
        _accelerometer_z_t* z;
        trigger_t z_trigger;
        reaction_t* z_reactions[1];
    } _lf_a;
    int _lf_a_width;
    struct {
        _tilt_x_t x;
        _tilt_y_t y;
        _tilt_z_t z;
        _tilt_pitch_t* pitch;
        trigger_t pitch_trigger;
        reaction_t* pitch_reactions[1];
        _tilt_roll_t* roll;
        trigger_t roll_trigger;
        reaction_t* roll_reactions[1];
    } _lf_t;
    int _lf_t_width;
    struct {
        _display_line0_t line0;
        _display_line1_t line1;
    } _lf_d;
    int _lf_d_width;
    reaction_t _lf__reaction_0;
    reaction_t _lf__reaction_1;
    reaction_t _lf__reaction_2;
    trigger_t _lf__tm;
    reaction_t* _lf__tm_reactions[1];
} _sensorstiltsolution_main_main_self_t;
_sensorstiltsolution_main_main_self_t* new__sensorstiltsolution_main();
#endif // _SENSORSTILTSOLUTION_MAIN_H
