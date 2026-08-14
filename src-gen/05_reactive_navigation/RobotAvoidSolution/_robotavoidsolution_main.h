#ifndef _ROBOTAVOIDSOLUTION_MAIN_H
#define _ROBOTAVOIDSOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_encoders.h"
#include "_display.h"
#include "_gyroangle.h"
#include "_avoidsquaredriver.h"
#include "_bump.h"
#include "_angletodistance.h"
#include "_motors.h"
#ifndef TOP_LEVEL_PREAMBLE_810672306_H
#define TOP_LEVEL_PREAMBLE_810672306_H
#include <math.h>
#include <stdio.h>
static float wrap360(float a){while(a>=360.0f)a-=360.0f;while(a<0.0f)a+=360.0f;return a;}
static float angle_diff_shortest(float c,float b){
  float d=wrap360(c)-wrap360(b);
  if(d>180.0f)d-=360.0f; if(d<-180.0f)d+=360.0f; return d;
}
#endif // TOP_LEVEL_PREAMBLE_810672306_H
#ifndef TOP_LEVEL_PREAMBLE_1016090398_H
#define TOP_LEVEL_PREAMBLE_1016090398_H
#include <motors.h>
#include <math.h>
#endif // TOP_LEVEL_PREAMBLE_1016090398_H
#ifndef TOP_LEVEL_PREAMBLE_876881599_H
#define TOP_LEVEL_PREAMBLE_876881599_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_876881599_H
#ifndef TOP_LEVEL_PREAMBLE_2052814491_H
#define TOP_LEVEL_PREAMBLE_2052814491_H
#include <math.h>
#include <hardware/pio.h>
#include <quadrature_encoder.pio.h>

// pin defines
#define RIGHT_ENCODER_AB 8
#define LEFT_ENCODER_AB 12
#define RIGHT_SM 0
#define LEFT_SM 1
#endif // TOP_LEVEL_PREAMBLE_2052814491_H
#ifndef TOP_LEVEL_PREAMBLE_131096911_H
#define TOP_LEVEL_PREAMBLE_131096911_H
#include <pico/stdlib.h>
#include <imu.h>
#endif // TOP_LEVEL_PREAMBLE_131096911_H




#ifndef TOP_LEVEL_PREAMBLE_773518491_H
#define TOP_LEVEL_PREAMBLE_773518491_H
#include <ir_sensors.h>
// others
#endif // TOP_LEVEL_PREAMBLE_773518491_H


typedef struct {
    struct self_base_t base;
#line 62 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_robotavoidsolution_main.h"
#line 63 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/05_reactive_navigation/RobotAvoidSolution/_robotavoidsolution_main.h"
    struct {
        _encoders_trigger_t trigger;
    } _lf_encoders;
    int _lf_encoders_width;
    struct {
        _gyroangle_trigger_t trigger;
    } _lf_gyro;
    int _lf_gyro_width;
    reaction_t _lf__reaction_0;
    trigger_t _lf__t;
    reaction_t* _lf__t_reactions[1];
} _robotavoidsolution_main_main_self_t;
_robotavoidsolution_main_main_self_t* new__robotavoidsolution_main();
#endif // _ROBOTAVOIDSOLUTION_MAIN_H
