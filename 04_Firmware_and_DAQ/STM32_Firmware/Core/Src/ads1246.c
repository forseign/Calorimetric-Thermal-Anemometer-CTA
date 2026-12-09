#include "ads1246.h"

#define CMD_RESET  0x06U
#define CMD_START  0x08U
#define CMD_RDATA  0x12U
#define CMD_WREG   0x40U
#define REG_SYS0   0x03U
#define SYS0_20SPS_GAIN1 0x02U

static void adc_select(ADS1246_Handle *d)
{
    HAL_GPIO_WritePin(d->cs_port, d->cs_pin, GPIO_PIN_RESET);
}

static void adc_deselect(ADS1246_Handle *d)
{
    HAL_GPIO_WritePin(d->cs_port, d->cs_pin, GPIO_PIN_SET);
}

static HAL_StatusTypeDef adc_write_reg(ADS1246_Handle *d, uint8_t reg, uint8_t value)
{
    uint8_t tx[3] = { (uint8_t)(CMD_WREG | reg), 0x00U, value };
    adc_select(d);
    HAL_StatusTypeDef status = HAL_SPI_Transmit(d->spi, tx, sizeof(tx), 100U);
    adc_deselect(d);
    return status;
}

HAL_StatusTypeDef ADS1246_Init(ADS1246_Handle *d)
{
    uint8_t command = CMD_RESET;

    adc_deselect(d);
    HAL_Delay(16U);

    if (HAL_GPIO_ReadPin(DACTA_ADC_RESET_MON_GPIO_Port,
                         DACTA_ADC_RESET_MON_Pin) == GPIO_PIN_RESET) {
        return HAL_ERROR;
    }

    adc_select(d);
    HAL_StatusTypeDef status = HAL_SPI_Transmit(d->spi, &command, 1U, 100U);
    adc_deselect(d);
    if (status != HAL_OK) return status;
    HAL_Delay(2U);

    status = adc_write_reg(d, REG_SYS0, SYS0_20SPS_GAIN1);
    if (status != HAL_OK) return status;

    command = CMD_START;
    adc_select(d);
    status = HAL_SPI_Transmit(d->spi, &command, 1U, 100U);
    adc_deselect(d);
    return status;
}

HAL_StatusTypeDef ADS1246_ReadRaw(ADS1246_Handle *d, int32_t *raw)
{
    uint32_t start = HAL_GetTick();
    while (HAL_GPIO_ReadPin(d->drdy_port, d->drdy_pin) == GPIO_PIN_SET) {
        if ((HAL_GetTick() - start) >= DACTA_DRDY_TIMEOUT_MS) return HAL_TIMEOUT;
    }

    uint8_t command = CMD_RDATA;
    uint8_t dummy[3] = {0xFFU, 0xFFU, 0xFFU};
    uint8_t rx[3] = {0};

    adc_select(d);
    HAL_StatusTypeDef status = HAL_SPI_Transmit(d->spi, &command, 1U, 100U);
    if (status == HAL_OK) status = HAL_SPI_TransmitReceive(d->spi, dummy, rx, 3U, 100U);
    adc_deselect(d);
    if (status != HAL_OK) return status;

    int32_t value = ((int32_t)rx[0] << 16) |
                    ((int32_t)rx[1] << 8) |
                    (int32_t)rx[2];
    if ((value & 0x00800000L) != 0) value |= (int32_t)0xFF000000L;
    *raw = value;
    return HAL_OK;
}

float ADS1246_RawToVolts(int32_t raw, float vref, float gain)
{
    return ((float)raw / 8388608.0f) * (vref / gain);
}
