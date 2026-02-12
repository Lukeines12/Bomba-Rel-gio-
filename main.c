#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

int numero = 10;
char simbolo = '-';
int resultado;
bool pronto = false;

void app_main() {
 gpio_set_direction (2,GPIO_MODE_OUTPUT);
  resultado = numero;
  

  while (resultado > 0) {
printf("Contagem Regressiva: %d\n", resultado);
    resultado--; //resultado = resultado -1

    if (resultado < 0) gpio_set_level (2,1);
    if (resultado == 0) printf ("Explodiu \n");
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}
