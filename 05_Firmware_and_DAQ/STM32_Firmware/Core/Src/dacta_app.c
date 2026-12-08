#include "dacta_config.h"
#include "ads1246.h"
#include <stdio.h>

static ADS1246_Handle adc = {
    .spi = &hspi1,
    .cs_port = DACTA_ADC_CS_GPIO_Port,
    .cs_pin = DACTA_ADC_CS_Pin,
    .drdy_port = DACTA_ADC_DRDY_GPIO_Port,
    .drdy_pin = DACTA_ADC_DRDY_Pin
};

void DACTA_Start(void)
{
    HAL_GPIO_WritePin(DACTA_ADC_CS_GPIO_Port, DACTA_ADC_CS_Pin, GPIO_PIN_SET);
    HAL_GPIO_WritePin(DACTA_ADC_START_GPIO_Port, DACTA_ADC_START_Pin, GPIO_PIN_SET);

    if (ADS1246_Init(&adc) == HAL_OK) {
        const char header[] = "timestamp_ms,adc_raw,delta_v\r\n";
        HAL_UART_Transmit(&huart3, (uint8_t *)header, sizeof(header) - 1U, 100U);
    } else {
        const char error[] = "ERR,ADS1246_INIT\r\n";
        HAL_UART_Transmit(&huart3, (uint8_t *)error, sizeof(error) - 1U, 100U);
    }
}

void DACTA_Loop(void)
{
    static uint32_t previous = 0U;
    if ((HAL_GetTick() - previous) < DACTA_SAMPLE_PERIOD_MS) return;
    previous = HAL_GetTick();

    int32_t raw = 0;
    if (ADS1246_ReadRaw(&adc, &raw) == HAL_OK) {
        char line[80];
        float voltage = ADS1246_RawToVolts(raw, DACTA_VREF_VOLTS, DACTA_PGA_GAIN);
        int length = snprintf(line, sizeof(line), "%lu,%ld,%.9f\r\n",
                              (unsigned long)HAL_GetTick(), (long)raw, (double)voltage);
        if (length > 0) {
            HAL_UART_Transmit(&huart3, (uint8_t *)line, (uint16_t)length, 100U);
        }
    } else {
        const char error[] = "ERR,ADC_TIMEOUT\r\n";
        HAL_UART_Transmit(&huart3, (uint8_t *)error, sizeof(error) - 1U, 100U);
    }
}
