# ESP32

Repositorio de ejercicios prácticos para ESP32 con ESP-IDF y FreeRTOS. Contiene proyectos independientes escritos en C y preparados para ejecutarse en la placa `ESP32 DevKit C V4`, tanto en hardware como en Wokwi.

## Requisitos

- ESP-IDF con soporte para ESP32
- CMake 3.22 o superior
- Visual Studio Code con la extensión Espressif IDF (opcional)
- Wokwi (opcional) para simulación

Cada proyecto incluye un archivo `sdkconfig` y apunta al objetivo `esp32`.

## Proyectos

### `chip-info`

Ejemplo básico que consulta la información del chip y la muestra por el monitor serie:

- número de núcleos
- soporte Wi-Fi
- soporte Bluetooth
- revisión de silicio

Archivos principales:

- `chip-info/main/chip-info.c`: código de la aplicación
- `chip-info/CMakeLists.txt`: proyecto ESP-IDF
- `chip-info/main/CMakeLists.txt`: registro del componente
- `chip-info/sdkconfig`: configuración del objetivo ESP32
- `chip-info/wokwi.toml` y `chip-info/diagram.json`: configuración de Wokwi

Salida esperada:

```text
Hola mundo!
This is an ESP32 chip with [núcleos] CPU cores, WiFi[estado], Bluetooth[estado], silicon revision [revisión]
```

### `rtos`

Ejemplo básico de FreeRTOS que crea una tarea, cuenta del 0 al 9 cada segundo y después elimina la propia tarea.

Archivos principales:

- `rtos/main/rtos.c`: creación y ejecución de la tarea
- `rtos/CMakeLists.txt`: proyecto ESP-IDF
- `rtos/main/CMakeLists.txt`: registro del componente
- `rtos/sdkconfig`: configuración del objetivo ESP32
- `rtos/wokwi.toml` y `rtos/diagram.json`: configuración de Wokwi

Salida esperada:

```text
Task 1 is running: 0
Task 1 is running: 1
...
Task 1 is running: 9
```

## Compilar y ejecutar

Los proyectos deben compilarse desde su directorio correspondiente:

```bash
cd chip-info
idf.py set-target esp32
idf.py build
idf.py -p <PUERTO> flash monitor
```

Para el ejemplo de FreeRTOS:

```bash
cd rtos
idf.py set-target esp32
idf.py build
idf.py -p <PUERTO> flash monitor
```

Reemplaza `<PUERTO>` por el puerto serie de tu ESP32, por ejemplo `/dev/ttyUSB0` en Linux.

Los archivos generados, como `build/`, se excluyen del control de versiones.

## Ejecutar con Wokwi

Cada proyecto tiene su propia configuración de Wokwi. La simulación utiliza:

- ESP32 DevKit C V4
- el archivo ELF generado en `build/`
- `build/flasher_args.json`
- el diagrama local `diagram.json`

## Licencia

Este repositorio está disponible bajo la licencia [MIT](LICENSE).