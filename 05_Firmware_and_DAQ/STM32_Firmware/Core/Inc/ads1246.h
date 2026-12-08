#ifndef ADS1246_H
#define ADS1246_H

#include "main.h"
#include <stdint.h>

typedef struct {
    SPI_HandleTypeDef *spi;
    GPIO_TypeDef *cs_port;
    uint16_t cs_pin;
    GPIO_TypeDef *drdy_port;
    uint16_t drdy_pin;
} ADS1246_Handle;

HAL_StatusTypeDef ADS1246_Init(ADS1246_Handle *dev);
HAL_StatusTypeDef ADS1246_ReadRaw(ADS1246_Handle *dev, int32_t *raw);
float ADS1246_RawToVolts(int32_t raw, float vref, float gain);

#endif
