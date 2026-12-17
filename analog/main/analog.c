#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED_PIN 4
#define BLINK_DELAY_MS 1000

void app_main(void)
{
    // salida digital para controlar el LED

    int led_state = 0;
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT); // indica que la senal es de salida digital

    gpio_set_level(LED_PIN, led_state); // pide cual es el pin y el estado del LED
    while (1) {
        gpio_set_level(LED_PIN, led_state); // actualiza el estado del LED
        led_state = !led_state; // cambia el estado del LED
        vTaskDelay(BLINK_DELAY_MS / portTICK_PERIOD_MS); // espera el tiempo definido antes de cambiar el estado del LED nuevamente
    }

}
