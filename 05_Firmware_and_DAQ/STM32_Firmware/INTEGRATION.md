# STM32 Firmware — Hardware and Peripheral Integration

## Target platform

The embedded acquisition firmware is designed for the **STM32 NUCLEO-F722ZE** development board. The ADS1246 is connected through SPI1, while USART3 provides the data stream to the host computer through the ST-LINK Virtual COM Port.

## Peripheral allocation

| Function | MCU pin | Peripheral / mode |
|---|---|---|
| ADC SCLK | PA5 | SPI1_SCK |
| ADC DOUT | PA6 | SPI1_MISO |
| ADC DIN | PA7 | SPI1_MOSI |
| ADC chip select | PE4 | GPIO output, active low |
| ADC data ready | PE3 | GPIO input |
| ADC START | PE5 | GPIO output |
| Reset supervisor monitor | PE6 | GPIO input |
| Host serial TX/RX | PD8 / PD9 | USART3 |

The SPI interface is configured as an 8-bit, MSB-first master with software-controlled chip select. USART3 is configured for asynchronous serial communication at 115200 baud, 8 data bits, no parity and one stop bit.

## PCB connector interface

The PCB schematic identifies the following HDR1 signals:

| HDR1 pin | Signal | NUCLEO-F722ZE connection |
|---|---|---|
| 1 | SCLK | PA5 |
| 2 | DIN | PA7 |
| 3 | DOUT | PA6 |
| 4 | CS | PE4 |
| 5 | START | PE5 |
| 6 | nRST | PE6, input monitoring |
| 7 | DRDY | PE3 |
| 8 | GND | GND |

The reset supervisor controls the active-low reset net. The MCU pin assigned to this net is configured as an input for monitoring and is not used to drive the reset signal.

## Acquisition sequence

At start-up, the firmware establishes the ADC interface and configures the converter. During acquisition, it monitors the data-ready signal, reads the 24-bit conversion result, performs signed conversion and scales the ADC code to differential voltage. The resulting measurement record is transmitted with the STM32 millisecond timestamp.

## Sensor signal and heater architecture

The two thermistor divider outputs are buffered by the analogue signal-conditioning stage and connected to the ADS1246 differential input. The ADC consequently measures one differential voltage representing the difference between the two conditioned thermistor signals. The acquisition firmware reports this differential quantity; it does not infer two independent thermistor temperatures from a single differential conversion.

The heater is implemented as an analogue self-adjusting circuit. Its regulation is performed by the analogue components shown in the schematic and is not controlled by a firmware PWM output.

## Measurement interpretation

The differential voltage is retained as the primary measured variable for experimental characterisation. Airflow velocity is obtained through empirical calibration against the wind-tunnel reference instrument. Calibration coefficients and performance metrics are determined during data analysis from the measured calibration dataset.
