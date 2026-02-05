#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#define SAIDA 3
#define name value
void pisca_led(int tempo, int vezes, int saída ){
  gpio_set_direction(saída,GPIO_MODE_OUTPUT);
    for (int i = 0; i < vezes; i++ )
    {
  gpio_set_level(saída,1);
  vTaskDelay(tempo / portTICK_PERIOD_MS);
  gpio_set_level(saída,0);
  vTaskDelay(100 / portTICK_PERIOD_MS);
    }
    }
void S(){
  pisca_led(100,3,18);
  vTaskDelay(300/ portTICK_PERIOD_MS);
}
void O(){
 pisca_led(500,3,18);
 vTaskDelay(300/ portTICK_PERIOD_MS);
}
void app_main() {
   while (true) {
   
  S();
  O();
  S();
   }
}