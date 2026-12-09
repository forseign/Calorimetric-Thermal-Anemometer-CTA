# DACTA — Differentially-Asymmetric Calorimetric Thermal Anemometer

## Project introduction

DACTA is a calorimetric thermal anemometer project focused on designing and validating a system for measuring airflow. A heater creates a thermal field in the flow channel, and temperature sensors measure how that field changes as gas flows past the sensing region. The project brings together sensor-head and PCB design, circuit and thermal simulation, embedded data acquisition, wind-tunnel testing, and performance analysis.

## Measurement principle

The heating element warms the nearby gas and sensor region. With no flow, the temperature distribution is approximately balanced around the heater. As gas flows, it carries heat downstream and shifts the temperature profile. Temperature sensors on either side of the heater detect this change; the measured response can then be related to flow conditions through calibration.

The illustration below shows the calorimetric flow-measurement principle:

![Calorimetric thermal flow-measurement principle](calorimetric-flow-measurement-principle.jpg)

## System overview

| Subsystem | Role |
| --- | --- |
| Heater and control circuit | Generates and regulates the thermal field |
| Temperature sensors (`Ta` and `Ts`) | Measure ambient temperature and the heater's thermal response |
| Signal conditioning and data acquisition | Acquires and records sensor measurements |
| Firmware and analysis tools | Supports measurement, processing, calibration, and performance evaluation |

## Project contents

- [Theory and design](../02_Theory_and_Design/) — sensing principle and design calculations
- [Hardware development](../03_Hardware_Development/) — schematics, PCB, manufacturing files, and sensor-head parts
- [Circuit and thermal simulations](../04_Circuit_&_Thermal_Simulations/) — circuit and thermal-fluid models
- [Firmware and data acquisition](../05_Firmware_and_DAQ/) — STM32 firmware and DAQ software
- [Experimental validation](../06_Experimental_Validation/) — wind-tunnel setup, calibration, and response measurements
- [Data analysis](../07_Data_Analysis/) — processing scripts and performance evaluation
- [Reports and documentation](../08_Reports_and_Documentation/) — project reports and supporting documentation

