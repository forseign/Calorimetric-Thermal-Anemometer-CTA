#ifndef DACTA_CONFIG_H
#define DACTA_CONFIG_H

#include "main.h"

extern SPI_HandleTypeDef hspi1;
extern UART_HandleTypeDef huart3;

#define DACTA_ADC_CS_GPIO_Port       GPIOE
#define DACTA_ADC_CS_Pin             GPIO_PIN_4
#define DACTA_ADC_DRDY_GPIO_Port     GPIOE
#define DACTA_ADC_DRDY_Pin           GPIO_PIN_3
#define DACTA_ADC_START_GPIO_Port    GPIOE
#define DACTA_ADC_START_Pin          GPIO_PIN_5
#define DACTA_ADC_RESET_MON_GPIO_Port GPIOE
#define DACTA_ADC_RESET_MON_Pin       GPIO_PIN_6

#define DACTA_VREF_VOLTS             3.300f
#define DACTA_PGA_GAIN               1.0f
#define DACTA_SAMPLE_PERIOD_MS       50U
#define DACTA_DRDY_TIMEOUT_MS        250U

#endif
