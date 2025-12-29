#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "stepper.h"

void app_main(void)
{
	gpio_init();

	while(1) {
		stepper_rotate(512);
		//vTaskDelay(pdMS_TO_TICKS(1000));
	}
}
