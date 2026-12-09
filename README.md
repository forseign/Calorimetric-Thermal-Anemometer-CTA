# DACTA — Differentially-Asymmetric Calorimetric Thermal Anemometer

**Custom PCB design | Simulation | Firmware and data acquisition | Experimental validation**

## Project overview

This project develops a calorimetric thermal anemometer. A central heater creates a thermal field in the airflow channel; airflow changes the heat transfer around the sensing region. The ambient-temperature thermistor `Ta` and thermal sensing thermistor `Ts` are used to measure the resulting response.

The repository is the engineering record for the design, simulations, firmware and data acquisition, wind-tunnel validation, analysis, and demonstration.

## System architecture

| Subsystem | Function |
| --- | --- |
| Heater and control circuit | Generates and regulates the thermal field |
| `Ta` thermistor | Measures ambient temperature |
| `Ts` thermistor | Measures the heater's thermal response |
| Signal conditioning and DAQ | Acquires and records sensor measurements |

Project overview and sensing theory materials belong in [01_Overview_and_theory](01_Overview_and_theory/).

## Repository structure

```text
Calorimetric-Thermal-Anemometer-CTA/
├── README.md
├── 01_Overview_and_theory/
├── 02_Hardware_Development/
│   ├── 3D_Printing_Files/
│   ├── Gerber_Files/
│   ├── PCB_Layout/
│   └── Schematics/
├── 03_Circuit_&_Thermal_Simulations/
│   ├── COMSOL/
│   ├── LTspice/
│   └── Simulation_Results/
├── 04_Firmware_and_DAQ/
│   ├── DAQ_Software/
│   └── STM32_Firmware/
├── 05_Experimental_Validation/
│   ├── Calibration/
│   ├── Raw_Data/
│   ├── Transient_Response/
│   └── Wind_Tunnel_Setup/
├── 06_Data_Analysis/
│   └── Python_Scripts/
├── 07_Reports_and_Documentation/
└── 08_Images_and_Media/
    └── Hardware_Photos/
```

The numbered directories are organized around the project deliverables. `G1`–`G6` identify the corresponding work packages; add the relevant design files, measurements, and report evidence to their directories as they become available.

Use the following folders when uploading coursework materials. The G1–G6 references link to the folders that can be cited in the group report.

| Folder | Materials to upload |
| --- | --- |
| [01 Overview and theory](01_Overview_and_theory/) | System architecture, sensing principle, thermistor selection and design calculations |
| [02 Hardware Development](02_Hardware_Development/) (G1) | [Schematics](02_Hardware_Development/Schematics/), [PCB layout](02_Hardware_Development/PCB_Layout/), [Gerber files](02_Hardware_Development/Gerber_Files/) and bill of materials |
| [03 Circuit & Thermal Simulations](03_Circuit_%26_Thermal_Simulations/) (G2) | [LTspice circuits](03_Circuit_%26_Thermal_Simulations/LTspice/), [COMSOL models and studies](03_Circuit_%26_Thermal_Simulations/COMSOL/) and [exported results](03_Circuit_%26_Thermal_Simulations/Simulation_Results/) |
| [04 Firmware and DAQ](04_Firmware_and_DAQ/) (G3) | STM32 firmware, acquisition software and run instructions |
| [05 Experimental Validation](05_Experimental_Validation/) (G4) | Wind-tunnel setup, [raw measurements](05_Experimental_Validation/Raw_Data/), calibration records and transient runs |
| [06 Data Analysis](06_Data_Analysis/) (G5) | Python scripts, performance evaluation, uncertainty analysis and figures |
| [07 Reports and Documentation](07_Reports_and_Documentation/) | Final group technical report PDF |
| [08 Images and Media](08_Images_and_Media/) (G6) | Demonstration video (up to two minutes) and [hardware photos](08_Images_and_Media/Hardware_Photos/) |

## Tools

| Tool or technology | Application |
| --- | --- |
| Altium Designer | Schematic capture and PCB design |
| LTspice | Circuit simulation |
| COMSOL | Thermal-fluid simulation and sensor-placement optimisation |
| STM32 Nucleo | Embedded control and data acquisition |
| Python | Experimental data processing and visualisation |
| SPI | Peripheral communication |

## Project status

The repository structure is prepared for the project records. Existing sensor-head CAD and STL files are in `02_Hardware_Development/3D_Printing_Files`; other deliverables should be added to the corresponding directories.

## Authors

- Arsh Malik — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Sofia Aikaterini Michanetzi — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Song Xin — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Nora Chen — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
