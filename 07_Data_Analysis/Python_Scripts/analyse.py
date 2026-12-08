import argparse
from pathlib import Path
import numpy as np
import pandas as pd
import matplotlib.pyplot as plt

def main():
    parser = argparse.ArgumentParser(description="DACTA measurement analysis")
    parser.add_argument("csv")
    parser.add_argument("--calibration", action="store_true")
    parser.add_argument("--output", default="analysis_output")
    args = parser.parse_args()

    output = Path(args.output)
    output.mkdir(parents=True, exist_ok=True)
    data = pd.read_csv(args.csv)
    if "delta_v" not in data.columns:
        raise SystemExit("Input CSV must contain delta_v.")
    data["delta_v"] = pd.to_numeric(data["delta_v"], errors="coerce")
    data = data.dropna(subset=["delta_v"])

    if args.calibration:
        if "reference_m_s" not in data.columns:
            raise SystemExit("Add reference_m_s to the CSV before calibration.")
        data["reference_m_s"] = pd.to_numeric(data["reference_m_s"], errors="coerce")
        data = data.dropna(subset=["reference_m_s"])
        x = data["delta_v"].to_numpy()
        y = data["reference_m_s"].to_numpy()
        if len(x) < 3 or np.ptp(x) == 0:
            raise SystemExit("At least three valid calibration points with varying delta_v are required.")
        slope, intercept = np.polyfit(x, y, 1)
        estimate = slope * x + intercept
        residual = y - estimate
        rmse = float(np.sqrt(np.mean(residual ** 2)))
        mae = float(np.mean(np.abs(residual)))
        r2 = float(1 - np.sum(residual ** 2) / np.sum((y - y.mean()) ** 2)) if np.var(y) else float("nan")
        data["estimated_m_s"] = estimate
        data["residual_m_s"] = residual
        data.to_csv(output / "calibration_results.csv", index=False)

        order = np.argsort(x)
        plt.figure()
        plt.scatter(x, y, label="Reference data")
        plt.plot(x[order], estimate[order], label="Linear fit")
        plt.xlabel("Differential voltage (V)")
        plt.ylabel("Reference airflow speed (m/s)")
        plt.grid(True)
        plt.legend()
        plt.tight_layout()
        plt.savefig(output / "calibration_curve.png", dpi=200)
        print(f"Speed = {slope:.8g} * delta_v + {intercept:.8g}")
        print(f"R2={r2:.5f} | RMSE={rmse:.5f} m/s | MAE={mae:.5f} m/s")
    else:
        time_s = data["device_time_ms"] / 1000 if "device_time_ms" in data else np.arange(len(data))
        plt.figure()
        plt.plot(time_s, data["delta_v"])
        plt.xlabel("Time (s)" if "device_time_ms" in data else "Sample")
        plt.ylabel("Differential voltage (V)")
        plt.grid(True)
        plt.tight_layout()
        plt.savefig(output / "transient_response.png", dpi=200)
        print(f"Samples: {len(data)}")
        print(f"Mean differential voltage: {data['delta_v'].mean():.8g} V")
        print(f"Standard deviation: {data['delta_v'].std():.8g} V")

if __name__ == "__main__":
    main()
