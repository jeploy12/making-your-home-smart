#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "driver/gpio.h"
#include "esp_adc/adc_oneshot.h"

#define ATTENTION_LED GPIO_NUM_19

#if defined(LAB2_LIGHT_SENSOR)

#define LDR_CHANNEL ADC_CHANNEL_4

static void light_sensor_node(void)
{
    adc_oneshot_unit_handle_t adc_handle;

    adc_oneshot_unit_init_cfg_t init_config = {
        .unit_id = ADC_UNIT_1,
    };

    adc_oneshot_new_unit(&init_config, &adc_handle);

    adc_oneshot_chan_cfg_t channel_config = {
        .atten = ADC_ATTEN_DB_12,
        .bitwidth = ADC_BITWIDTH_12,
    };

    adc_oneshot_config_channel(
        adc_handle,
        LDR_CHANNEL,
        &channel_config
    );

    gpio_reset_pin(ATTENTION_LED);
    gpio_set_direction(ATTENTION_LED, GPIO_MODE_OUTPUT);

    printf("\nLIGHT SENSOR NODE STARTED\n");

    while (1)
    {
        int ldr_value = 0;

        adc_oneshot_read(
            adc_handle,
            LDR_CHANNEL,
            &ldr_value
        );

        printf("LDR Reading: %d\n", ldr_value);

        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}

#elif defined(LAB2_SWITCH_NODE)

#define RELAY_PIN GPIO_NUM_4

static void switch_node(void)
{
    gpio_reset_pin(RELAY_PIN);
    gpio_set_direction(RELAY_PIN, GPIO_MODE_OUTPUT);

    gpio_reset_pin(ATTENTION_LED);
    gpio_set_direction(ATTENTION_LED, GPIO_MODE_OUTPUT);

    gpio_set_level(RELAY_PIN, 0);
    gpio_set_level(ATTENTION_LED, 0);

    printf("\nSWITCH NODE STARTED\n");

    while (1)
    {
        printf("Switch Node is waiting for commands...\n");

        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}

#elif defined(LAB2_GATEWAY_NODE)

static void gateway_node(void)
{
    gpio_reset_pin(ATTENTION_LED);
    gpio_set_direction(ATTENTION_LED, GPIO_MODE_OUTPUT);

    printf("\nGATEWAY NODE STARTED\n");

    while (1)
    {
        printf("Gateway Node is running...\n");

        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}

#else

static void unknown_node(void)
{
    printf("ERROR: No node selected!\n");
}

#endif

void app_main(void)
{
#if defined(LAB2_LIGHT_SENSOR)

    light_sensor_node();

#elif defined(LAB2_SWITCH_NODE)

    switch_node();

#elif defined(LAB2_GATEWAY_NODE)

    gateway_node();

#else

    unknown_node();

#endif
}