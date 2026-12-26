#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "nvs_flash.h"
#include "ble_mesh.h"

static const char *TAG = "LIGHT_SENSOR";

void app_main(void)
{
    esp_err_t ret = nvs_flash_init();

    if (ret == ESP_ERR_NVS_NO_FREE_PAGES ||
        ret == ESP_ERR_NVS_NEW_VERSION_FOUND) {
        ESP_ERROR_CHECK(nvs_flash_erase());
        ret = nvs_flash_init();
    }

    ESP_ERROR_CHECK(ret);

    ESP_LOGI(TAG, "NVS initialized");
    ESP_LOGI(TAG, "Starting Light Sensor Node...");

    ret = light_sensor_ble_mesh_start();

    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "BLE Mesh startup failed: %s",
                 esp_err_to_name(ret));
        return;
    }

    while (1) {
        ESP_LOGI(TAG, "BLE Mesh Node running...");
        vTaskDelay(pdMS_TO_TICKS(3000));
    }
}