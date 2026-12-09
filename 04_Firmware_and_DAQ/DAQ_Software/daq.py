import argparse
import csv
import time
from datetime import datetime, timezone
import serial

def main():
    parser = argparse.ArgumentParser(description="DACTA serial data logger")
    parser.add_argument("--port", required=True, help="COM port or /dev/ttyACM device")
    parser.add_argument("--baud", type=int, default=115200)
    parser.add_argument("--output", default="dacta_recording.csv")
    parser.add_argument("--duration", type=float, default=0)
    args = parser.parse_args()

    with serial.Serial(args.port, args.baud, timeout=2) as device:
        time.sleep(2)
        with open(args.output, "w", newline="", encoding="utf-8") as file:
            writer = csv.writer(file)
            writer.writerow(["utc_time", "device_time_ms", "adc_raw", "delta_v"])
            start = time.monotonic()
            print(f"Recording {args.port} to {args.output}. Press Ctrl+C to stop.")
            try:
                while args.duration <= 0 or time.monotonic() - start < args.duration:
                    line = device.readline().decode("ascii", errors="replace").strip()
                    if not line or line.startswith("timestamp_ms"):
                        continue
                    if line.startswith("ERR"):
                        print(line)
                        continue
                    fields = line.split(",")
                    if len(fields) != 3:
                        continue
                    try:
                        device_ms = int(fields[0])
                        raw = int(fields[1])
                        delta_v = float(fields[2])
                    except ValueError:
                        continue
                    writer.writerow([datetime.now(timezone.utc).isoformat(),
                                     device_ms, raw, delta_v])
                    file.flush()
                    print(f"{device_ms:>9} ms | raw {raw:>9} | {delta_v:+.7f} V")
            except KeyboardInterrupt:
                print("Recording stopped.")

if __name__ == "__main__":
    main()
