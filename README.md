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

See [01_Project_Overview](01_Project_Overview/) for the system description and architecture diagram.

## Repository structure

```text
Calorimetric-Thermal-Anemometer-CTA/
├── README.md
├── 01_Project_Overview/
│   ├── System_Architecture.png
│   └── System_Description.md
├── 02_Theory_and_Design/
│   ├── Sensing_Principle.md
│   └── Design_Calculations.pdf
├── 03_Hardware_Development/                 # G1 — Circuit and PCB
│   ├── Schematics/
│   ├── PCB_Layout/
│   ├── Gerber_Files/
│   ├── 3D_Printing_Files/                   # Existing sensor-head CAD and STL files
│   └── BOM.xlsx
├── 04_Circuit_&_Thermal_Simulations/        # G2 — Circuit and thermal-fluid simulations
│   ├── LTspice/
│   ├── COMSOL/
│   │   ├── Geometry/
│   │   ├── Steady_State/
│   │   ├── Transient/
│   │   └── Sensor_Spacing_Optimisation/
│   └── Simulation_Results/
├── 05_Firmware_and_DAQ/                     # G3 — Firmware and data acquisition
│   ├── STM32_Firmware/
│   ├── DAQ_Software/
│   └── README.md
├── 06_Experimental_Validation/              # G4 — Wind-tunnel experiments
│   ├── Wind_Tunnel_Setup/
│   ├── Raw_Data/
│   ├── Calibration/
│   └── Transient_Response/
├── 07_Data_Analysis/                        # G5 — Processing and performance evaluation
│   ├── Python_Scripts/
│   ├── Performance_Evaluation/
│   ├── Uncertainty_Analysis/
│   └── Figures/
├── 08_Reports_and_Documentation/
│   └── Group_Technical_Report.pdf
└── 09_Images_and_Media/                     # G6 — Dynamic-measurement demonstration
    ├── Hardware_Photos/
    └── Demonstration_Video.mp4
```

The numbered directories are organized around the project deliverables. `G1`–`G6` identify the corresponding work packages; add the relevant design files, measurements, and report evidence to their directories as they become available.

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

The repository structure is prepared for the project records. Existing sensor-head CAD and STL files are in `03_Hardware_Development/3D_Printing_Files`; other deliverables should be added to the corresponding directories.

## Authors

<<<<<<< HEAD
Particular attention was given to the physical placement of the heater and sensing elements to minimise unwanted thermal coupling with the main electronics.

## 5. Simulation and Design Validation

Circuit-level simulations were conducted during the design process to investigate circuit behavior and validate key electrical characteristics before hardware implementation. This was done on COMSOL© to ensure a good state of accuracy.

Simulation records include:

- Heater control circuit behaviour.
- Temperature sensing and signal conditioning.
- Analogue circuit response.
- Power supply and voltage regulation.
- Design verification and iterative improvements (multiple, in fact).

## 6. Experimental Validation

The fabricated PCB is evaluated through experimental testing to investigate the relationship between airflow and the differential thermal response. This was cross calibrated using an Industrial anemometer, the Wika A2G-20.

Experimental investigations include:

- Heater temperature regulation & iterative reworking.
- Temperature sensor response.
- Airflow-dependent sensor behaviour.
- System stability and repeatability.
- Comparison between simulated and experimental performance.

Experimental datasets, measurement records, photographs and analysis are maintained within this repository.

## 7. Repository Contents

Use the following folders when uploading coursework materials. The G1–G6 references link to the folders that can be cited in the group report.

| Folder | Materials to upload |
| --- | --- |
| [01 Project Overview](01_Project_Overview/) | System description and architecture diagram |
| [02 Theory and Design](02_Theory_and_Design/) | Sensing principle, thermistor selection and design calculations |
| [03 Hardware Development](03_Hardware_Development/) (G1) | [Schematics](03_Hardware_Development/Schematics/), [PCB layout](03_Hardware_Development/PCB_Layout/), [Gerber files](03_Hardware_Development/Gerber_Files/) and bill of materials |
| [04 Circuit & Thermal Simulations](04_Circuit_%26_Thermal_Simulations/) (G2) | [LTspice circuits](04_Circuit_%26_Thermal_Simulations/LTspice/), [COMSOL models and studies](04_Circuit_%26_Thermal_Simulations/COMSOL/) and [exported results](04_Circuit_%26_Thermal_Simulations/Simulation_Results/) |
| [05 Firmware and DAQ](05_Firmware_and_DAQ/) (G3) | STM32 firmware, acquisition software and run instructions |
| [06 Experimental Validation](06_Experimental_Validation/) (G4) | Wind-tunnel setup, [raw measurements](06_Experimental_Validation/Raw_Data/), calibration records and transient runs |
| [07 Data Analysis](07_Data_Analysis/) (G5) | Python scripts, performance evaluation, uncertainty analysis and figures |
| [08 Reports and Documentation](08_Reports_and_Documentation/) | Final group technical report PDF |
| [09 Images and Media](09_Images_and_Media/) (G6) | Demonstration video (up to two minutes) and [hardware photos](09_Images_and_Media/Hardware_Photos/) |

## 8. Tools and Technologies

Read it as: |      Tool / Technology     |                   Application                  |

- |       Altium Designer      |         Schematic capture and PCB design       |
- |          LTspice           |                Circuit simulation              |
- |        STM32-NUCLEO        |     Embedded control and data acquisition      |
- |           Python           | Experimental data processing and visualisation |
- |            SPI             |              Peripheral communication          |
-  |            COMSOL             |              Thermal-fluid simulation and sensor placement optimisation          |

## 9. Project Status

[Hardware development and experimental validation.]

The repository is maintained as a continuously updated record of the design iterations, simulation studies, hardware implementation and experimental findings.

## 10. Authors

 - Arsh Malik | M.Sc. in EEE, Sensor Systems Engineering | Imperial College London
 - Sofia Aikaterini Michanetzi | M.Sc. in EEE, Sensor Systems Engineering | Imperial College London
 - Song Xin | M.Sc. in EEE, Sensor Systems Engineering | Imperial College London
 - Nora Chen | M.Sc. in EEE, Sensor Systems Engineering | Imperial College London
 
=======
- Arsh Malik — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Sofia Aikaterini Michanetzi — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Song Xin — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Nora Chen — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
>>>>>>> 90e74eb934319c1432be690ff29e644c6fa9ba8b
