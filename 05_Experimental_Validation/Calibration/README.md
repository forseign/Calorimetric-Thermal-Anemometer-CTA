# Wind-tunnel knob calibration

This calibration estimates the reference airspeed at each numbered wind-tunnel knob position. Airspeed was measured with the WIKA A2G-20 at 20 °C.

## Reproduce the fit

Open the [original reference readings](../Raw_Data/wika_a2g20_reference_airspeed.csv) and select the seven rows where `knob_selector` equals `Cal`. Fit an ordinary least-squares straight line with `knob_position` as the independent variable and `reference_m_s` as the dependent variable. The Low, Medium and High presets are separate operating modes with no numbered position.

**Estimated reference airspeed (m/s) = 3.5118 + 1.1261 × knob position**

Across positions 0–6, the measured airspeed spans 3.30–9.66 m/s. The fit gives R² = 0.9798 and a root-mean-square error of 0.3233 m/s. For example, at position 0 the fitted value is 3.51 m/s and the recorded value is 3.30 m/s.

The [group report, PDF page 7](../../07_Reports_and_Documentation/T-Sensors%2C%20Group-01%20Report.pdf#page=7) shows the measurements in Figure 12, the curves in Figure 13 and the fit statistics in Table 1.
