"""Optional serial telemetry reader. Install pyserial separately if needed."""
import argparse
import serial

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--port", required=True, help="Arduino serial port, e.g. COM4 or /dev/ttyUSB0")
    parser.add_argument("--baud", type=int, default=9600)
    args = parser.parse_args()
    with serial.Serial(args.port, args.baud, timeout=2) as device:
        while True:
            line = device.readline().decode("utf-8", errors="replace").strip()
            if line:
                print(line)

if __name__ == "__main__":
    main()
