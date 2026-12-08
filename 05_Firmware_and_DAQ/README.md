# Firmware and Data Acquisition

## Overview

This directory contains the embedded acquisition firmware and host-side data acquisition software for the DACTA thermal anemometer. The embedded subsystem interfaces with the ADS1246 ADC on the sensor PCB, while the computer-side application records the transmitted measurements for subsequent experimental analysis.

## Embedded acquisition

The STM32 NUCLEO-F722ZE communicates with the ADS1246 using SPI1. The firmware configures the converter, waits for data-ready indication, reads the signed 24-bit conversion result and converts the ADC code to differential input voltage. Each valid sample is transmitted over USART3 as a comma-separated record containing the device timestamp, raw ADC code and differential voltage.


## Host data acquisition

The Python DAQ application receives the serial stream through the ST-LINK Virtual COM Port. It records each valid sample with a UTC timestamp and stores the data in CSV format. This provides a consistent dataset for steady-state measurements, transient-response experiments and later calibration.

## Data format

The recorded CSV contains the following fields:

| `utc_time` | Host-side UTC timestamp for the received sample |
| `device_time_ms` | STM32 millisecond timestamp |
| `adc_raw` | Signed ADS1246 conversion code |
| `delta_v` | Differential input voltage in volts |

## Hardware interface

The firmware is configured for the NUCLEO-F722ZE. SPI1 is used for the ADC interface and USART3 provides the serial link to the host computer. The PCB connector signals and MCU pin assignments are documented in `STM32_Firmware/INTEGRATION.md`.
