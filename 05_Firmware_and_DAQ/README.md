<<<<<<< HEAD
# Firmware and data acquisition

Place the STM32 project in [STM32_Firmware](STM32_Firmware/) and the host-side acquisition code in [DAQ_Software](DAQ_Software/). When adding the software, record the board, toolchain, build and flash steps, and the command used to capture a wind-tunnel run.
=======
# Firmware and DAQ

## Project locations

- STM32 firmware: `STM32_Firmware/`
- Computer-side acquisition software: `DAQ_Software/`

## Build and flash

Document the STM32 board and revision, IDE/toolchain version, required configuration, build command or IDE procedure, and programming/debug probe used.

1. Open the project in the documented toolchain.
2. Select the target board and configuration.
3. Build the firmware and resolve any reported errors.
4. Connect the programming probe and flash the generated image.
5. Record the firmware version and verify startup before acquisition.

## Data acquisition

Document the host software requirements, device connection and port settings, channel mapping, sampling configuration, output file format, and steps for starting and stopping a recording. Include a short example or screenshot when available.

## Reproducibility

Keep the firmware version, DAQ software version, board configuration, and acquisition settings with each recorded dataset.
>>>>>>> 90e74eb934319c1432be690ff29e644c6fa9ba8b
