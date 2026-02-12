#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

int tempo = 20; // char tempo;
void app_main() {
  gpio_set_direction(5,GPIO_MODE_OUTPUT);

  for(tempo=20; tempo>=0; tempo--)
  {
  vTaskDelay(400 / portTICK_PERIOD_MS);
  if (tempo < 0) tempo = 20;
    vTaskDelay(400 / portTICK_PERIOD_MS);
    if (tempo == 5) printf ("contagem regressiva\n");
    printf("%d\n", tempo);
  }

  while (true) {
    gpio_set_level(5,1);
    vTaskDelay(300 / portTICK_PERIOD_MS);
    gpio_set_level(5,0);
    vTaskDelay(300 / portTICK_PERIOD_MS);
  }
}
