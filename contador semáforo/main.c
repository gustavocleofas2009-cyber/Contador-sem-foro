
// feito por: Gustavo Cleofas

#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"


#define LED_VERDE     4
#define LED_AMARELO   16
#define LED_VERMELHO  2

#define TEMPO_VERDE      4
#define TEMPO_AMARELO    1
#define TEMPO_VERMELHO   3

#define VERDE    1
#define AMARELO  2
#define VERMELHO 3

void app_main(void) {

    gpio_reset_pin(LED_VERDE);
    gpio_set_direction(LED_VERDE, GPIO_MODE_OUTPUT);

    gpio_reset_pin(LED_AMARELO);
    gpio_set_direction(LED_AMARELO, GPIO_MODE_OUTPUT);

    gpio_reset_pin(LED_VERMELHO);
    gpio_set_direction(LED_VERMELHO, GPIO_MODE_OUTPUT);

    int estado = VERDE;

    while (true) {

  if (estado == VERDE) {

  gpio_set_level(LED_VERDE, 1);
  gpio_set_level(LED_AMARELO, 0);
  gpio_set_level(LED_VERMELHO, 0);

  for (int i = TEMPO_VERDE; i >= 0; i--) {
  printf("---SIGA--- Verde: %d s\n", i);
  vTaskDelay(1000 / portTICK_PERIOD_MS);
 }

  estado = AMARELO;
  }

  else if (estado == AMARELO) {
  gpio_set_level(LED_VERDE, 0);
  gpio_set_level(LED_AMARELO, 1);
  gpio_set_level(LED_VERMELHO, 0);

  for (int i = TEMPO_AMARELO; i >= 0; i--) {
  printf("---ATENCAO--- Amarelo: %d s\n", i);
  vTaskDelay(1000 / portTICK_PERIOD_MS);
  }

estado = VERMELHO;
 }

else if (estado == VERMELHO) {
gpio_set_level(LED_VERDE, 0);
 gpio_set_level(LED_AMARELO, 0);
 gpio_set_level(LED_VERMELHO, 1);

 for (int i = TEMPO_VERMELHO; i >= 0; i--) {
  printf("---PARE--- Vermelho: %d s\n", i);
  vTaskDelay(1000 / portTICK_PERIOD_MS);
   }
 estado = VERDE;
 }
 }
 }