#ifndef _ROBOTSQUARESOLUTION_MAIN_H
#define _ROBOTSQUARESOLUTION_MAIN_H
#include "include/core/reactor.h"
#include "_encoders.h"
#include "_squaredriver.h"
#include "_display.h"
#include "_gyroangle.h"
#include "_angletodistance.h"
#include "_motors.h"
#ifndef TOP_LEVEL_PREAMBLE_1471633238_H
#define TOP_LEVEL_PREAMBLE_1471633238_H
#include <math.h>
#include <stdio.h>


static float wrap360(float a) {
  while (a >= 360.0f) a -= 360.0f;
  while (a <    0.0f) a += 360.0f;
  return a;
}

static float angle_diff_shortest(float current, float base) {
  float cur = wrap360(current);
  float bas = wrap360(base);
  float d = cur - bas;
  if (d > 180.0f)  d -= 360.0f;
  if (d < -180.0f) d += 360.0f;
  return d;
}
#endif // TOP_LEVEL_PREAMBLE_1471633238_H
#ifndef TOP_LEVEL_PREAMBLE_867205829_H
#define TOP_LEVEL_PREAMBLE_867205829_H
#include <motors.h>
#include <math.h>
#endif // TOP_LEVEL_PREAMBLE_867205829_H
#ifndef TOP_LEVEL_PREAMBLE_1846345504_H
#define TOP_LEVEL_PREAMBLE_1846345504_H
#include <pico/stdlib.h>
#include <display.h>        // Do not use "display.h". Doesn't work.
#endif // TOP_LEVEL_PREAMBLE_1846345504_H
#ifndef TOP_LEVEL_PREAMBLE_1082886058_H
#define TOP_LEVEL_PREAMBLE_1082886058_H
#include <math.h>
#include <hardware/pio.h>
#include <quadrature_encoder.pio.h>

// pin defines
#define RIGHT_ENCODER_AB 8
#define LEFT_ENCODER_AB 12
#define RIGHT_SM 0
#define LEFT_SM 1
#endif // TOP_LEVEL_PREAMBLE_1082886058_H
#ifndef TOP_LEVEL_PREAMBLE_181372317_H
#define TOP_LEVEL_PREAMBLE_181372317_H
#include <pico/stdlib.h>
#include <imu.h>
#endif // TOP_LEVEL_PREAMBLE_181372317_H






typedef struct {
    struct self_base_t base;
#line 67 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_robotsquaresolution_main.h"
#line 68 "/Users/pramod/Documents/Real TIme Embedded Systems- Fall 2025/lingua-franca-autonomous-robotics/src-gen/04_motion_control/RobotSquareSolution/_robotsquaresolution_main.h"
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
} _robotsquaresolution_main_main_self_t;
_robotsquaresolution_main_main_self_t* new__robotsquaresolution_main();
#endif // _ROBOTSQUARESOLUTION_MAIN_H
