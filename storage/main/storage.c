#include <stdio.h>
#include <inttypes.h>
#include "freertos/FreeRTOS.h"
#include "nvs_flash.h"
#include "nvs.h"

void app_main(void)
{
    printf("Hello, Storage!\n");

    // crear particion de menoria porque nvs permite crear y gestionar almacenamiento no volátil
    // se puede almacenar las contrasenhas del wifi en un segmento de menoria
    // en otros configuraciones del sistema que requieran almacenamiento persistente

    esp_err_t err = nvs_flash_init(); // acceso a memoria flash
    if (err != ESP_OK) {
        printf("Error initializing NVS flash: %d\n", err);
    }
    else {
        printf("NVS flash initialized successfully.\n");
    }

    nvs_handle_t my_storage;

    err = nvs_open("my_storage", NVS_READWRITE, &my_storage); // nombre de la particion de almacenamiento
    // tipo de particion en este caso se accede a los dos
    // variable donde se hace referencia al handle de almacenamiento abierto por eso se pasa la referencia a la variable

    if (err != ESP_OK)
    {
        printf("Error opening NVS storage: %d\n", err);
    }
    else
    {
        printf("NVS storage opened successfully.\n");
    }

    // almacenar en la memoria no volátil
    err = nvs_set_i32(my_storage, "my_key", 42); // almacenar un entero en la memoria no volátil
    // primero la memoria la particion
    // par clave valor con lo que se va a recuperar
    // el numero que se va a almacenar en la memoria no volátil

    if (err != ESP_OK)
    {
        printf("Error setting value in NVS flash: %d\n", err);
    }
    else
    {
        printf("Value set in NVS flash successfully.\n");
    }
    err = nvs_commit(my_storage); // confirmar los cambios realizados en la memoria no volátil
    if (err != ESP_OK)
    {
        printf("Error committing NVS flash: %d\n", err);
    }
    else
    {
        printf("NVS flash committed successfully.\n");
    }

    // leer nvs
    int32_t value = 0;
    err = nvs_get_i32(my_storage, "my_key", &value);
    // my_storage para saber la particion de donde viene
    // "my_key" es la clave que se utilizó para almacenar el valor anteriormente
    // &value es la dirección de la variable donde se almacenará el valor leído de la memoria no volátil
    if (err != ESP_OK)
    {
        printf("Error reading NVS flash: %d\n", err);
    }
    else
    {
        printf("Value read from NVS flash: %" PRId32 "\n", value);
    }
    nvs_close(my_storage); // cerrar el handle de almacenamiento no volátil

    printf("NVS storage closed.\n");
}
