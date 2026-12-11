#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

TaskHandle_t taskHandle1;

void task1(void *args) {
    int counter = 0;
    while (1) {
        printf("Task 1 is running: %d\n", counter);
        counter++;
        if (counter >= 10) {
            vTaskDelete(NULL); // Elimina la tarea actual cuando el contador alcanza 10
        }
        vTaskDelay(1000 / portTICK_PERIOD_MS); // Espera 1 segundo antes de la siguiente iteración
    }
}

void app_main(void)
{
    xTaskCreate(task1, "task1", 4096, NULL, 10, &taskHandle1);
    // nombre de la funcion arriba declarada
    // el nombre legible de la tarea
    // tamano de la memoria asignada a la tarea
    // Dato de argumento que se le pasa a la tarea NULL si no tiene
    // Prioridad de la tarea
    // Handle donde se almacena la tanera y se maneja  se almacena la tarea en la variable taskHandle1 con tipo TaskHandle_t
}
