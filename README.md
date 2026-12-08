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

- Arsh Malik — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Sofia Aikaterini Michanetzi — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Song Xin — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
- Nora Chen — M.Sc. in EEE, Sensor Systems Engineering, Imperial College London
