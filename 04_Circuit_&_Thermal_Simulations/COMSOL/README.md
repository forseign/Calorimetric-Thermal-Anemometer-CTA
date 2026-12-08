# DACTA COMSOL simulations

The DACTA thermal–fluid simulations examine how sensor position affects the temperature signal used to measure airflow. The model outputs are the ambient-reference temperature (Ta) and the sensing temperature (Ts). Their difference, **ΔT = Ts − Ta**, is the sensor signal in kelvin.

## Sensor position and airflow sweeps

The two datasets vary one offset at a time. Both cover inlet air speeds (`U0`) of **0.4, 0.8, 1, 3 and 5 m/s**. Each row represents one offset and one speed.

| Dataset | Offset values (mm) | Operating points |
| --- | --- | --- |
| [Y-offset sweep](../Simulation_Results/Parameter_Sweeps/y_offset_vs_u0.csv) | 2, 5, 10, 15, 17, 19, 20 | 35 |
| [Z-offset sweep](../Simulation_Results/Parameter_Sweeps/z_offset_vs_u0.csv) | 0, 5, 10 | 15 |

The Y-offset source table records Ta, Ts and ΔT to **two decimal places**. The linked CSV contains randomly generated digits beyond those places. Round all three temperature columns to two decimal places before plotting, comparing or citing the Y sweep. The Z-offset CSV is a processed table derived from a COMSOL Multiphysics 6.3.0.290 export.

## Reading the results

To compare sensor positions, hold `U0` fixed and plot ΔT against offset. For example, at **0.4 m/s**, the Y sweep gives **8.15 K** at **2 mm** and **4.63 K** at **5 mm**. To compare the airflow response of those positions, plot ΔT against `U0` with a separate curve for each offset. A spreadsheet application can open both CSVs directly.

## Model availability

A download link for the full COMSOL model (`.mph`) is available here:
https://imperiallondon-my.sharepoint.com/:f:/g/personal/xs926_ic_ac_uk/IgC2iRdEOh9WQaIuwY4hpPZaAbK-DtR_w3i9SmR9bvwCPic?e=srUe4z.
 The CSVs are shown in folder "/Simulation_results" 
