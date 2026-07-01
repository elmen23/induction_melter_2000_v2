#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

extern "C" void app_main(void);

void app_main(void) {
    printf("IH-2000 v2: booted\n");
    vTaskDelete(NULL);
}
