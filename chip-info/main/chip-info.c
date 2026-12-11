#include <stdio.h>
#include "esp_chip_info.h"

void app_main(void)
{
    esp_chip_info_t chip_info;
    esp_chip_info(&chip_info); // obtiene los datos del chip y se pasa como puntero
    printf("Hola mundo! \n");
    printf("This is an ESP32 chip with %d CPU cores, WiFi%s, Bluetooth%s, silicon revision %d\n",
           chip_info.cores,
           chip_info.features & CHIP_FEATURE_WIFI_BGN ? "" : " not",
           chip_info.features & CHIP_FEATURE_BLE ? "" : " not",
           chip_info.revision);
}
