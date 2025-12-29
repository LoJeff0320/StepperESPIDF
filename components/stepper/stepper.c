#include <stdio.h>
#include "stepper.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

const int steps[4][4] = {
	{1,0,0,1},
	{1,1,0,0},
	{0,1,1,0},
	{0,0,1,1}
};

void gpio_init(void){
	gpio_set_direction(PIN_IN1, GPIO_MODE_OUTPUT);
	gpio_set_direction(PIN_IN2, GPIO_MODE_OUTPUT);
	gpio_set_direction(PIN_IN3, GPIO_MODE_OUTPUT);
	gpio_set_direction(PIN_IN4, GPIO_MODE_OUTPUT);
}

void stepper_move(int step) {
	gpio_set_level(PIN_IN1, steps[step][0]);
	gpio_set_level(PIN_IN2, steps[step][1]);
	gpio_set_level(PIN_IN3, steps[step][2]);
	gpio_set_level(PIN_IN4, steps[step][3]);
}

void stepper_rotate(int steps_to_move) {
	int step = 0;
	for (int i = 0; i < steps_to_move; i++){
		stepper_move(step);
		step = (step + 1) % 4;
		vTaskDelay(pdMS_TO_TICKS(20));
	}
}
