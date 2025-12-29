#ifndef STEPPER_MOTOR_H
#define STEPPER_MOTOR_H

#include "driver/gpio.h"

#define PIN_IN1 18
#define PIN_IN2 19
#define PIN_IN3 21
#define PIN_IN4 22

extern const int steps[4][4];

void gpio_init(void);
void stepper_move(int step);
void stepper_rotate(int steps_to_move);

#endif 
