# Solar-Powered EV Charging Station – Educational Prototype

An Arduino Nano-based solar energy monitoring and charging-control prototype concept using voltage/current sensing and PWM/MPPT-oriented control logic.

> **Critical scope and safety:** This repository is for a low-voltage educational prototype and monitoring demonstration only. It is NOT a certified EVSE, Level 2 charger, or Level 3 DC fast charger. It does not implement mains isolation, EV pilot signalling, contactor safety chains, ground-fault protection, insulation monitoring, connector interlocks, battery-management communication, or any standard-compliant EV charging protocol. Never connect this prototype directly to an EV, mains supply, or high-voltage battery pack. Use certified EVSE equipment for real vehicle charging.

## Features

- Arduino Nano firmware structure for solar voltage/current monitoring.
- Battery-side voltage/current measurement interface (sensor scaling must be calibrated).
- PWM output placeholder for a low-voltage DC-DC power-stage controller.
- Configurable voltage/current thresholds and over-limit shutdown.
- Serial telemetry for PC-side monitoring.
- Safe default: PWM output disabled until the user explicitly enables the low-voltage test output.
- Testable measurement and control logic separated from hardware I/O.

## Typical educational hardware

| Component | Purpose |
|---|---|
| Arduino Nano | Monitoring and low-voltage controller |
| Solar panel (low-voltage training panel) | Renewable input |
| Voltage sensor / divider | Voltage measurement |
| Current sensor (e.g. ACS712 or INA219, as actually used) | Current measurement |
| DC-DC converter / charge controller module | Regulated low-voltage power stage |
| Battery (low-voltage protected training pack) | Energy storage demonstration |
| LCD / serial monitor (optional) | Display and telemetry |

Confirm the exact sensor models, voltage ranges, panel rating, battery chemistry, and converter topology from your actual build.

## Repository structure

```text
solar-powered-ev-charging-station/
├── README.md
├── LICENSE
├── .gitignore
├── platformio.ini
├── firmware/
│   └── SolarEVStation/
│       └── SolarEVStation.ino
├── hardware/
│   ├── COMPONENTS.md
│   ├── SENSOR_CALIBRATION.md
│   └── WIRING_AND_SAFETY.md
├── docs/
│   ├── SYSTEM_OVERVIEW.md
│   ├── MPPT_PWM_NOTES.md
│   └── diagrams/
│       └── system_architecture.mmd
├── tests/
│   └── test_control_logic.py
└── scripts/
    └── serial_monitor.py
```

## 1. Firmware setup

1. Install Arduino IDE or PlatformIO.
2. Select Arduino Nano / correct processor bootloader.
3. Open `firmware/SolarEVStation/SolarEVStation.ino`.
4. Verify sensor pins, divider ratios, current-sensor sensitivity and PWM pin.
5. Keep `ENABLE_LOW_VOLTAGE_PWM` set to `false` for initial sensor testing.
6. Upload and open Serial Monitor at 9600 baud.

## 2. Sensor calibration

The firmware includes configurable conversion constants. These are placeholders:
- `VOLTAGE_DIVIDER_RATIO`
- `CURRENT_ZERO_VOLTAGE`
- `CURRENT_SENSITIVITY_V_PER_A`

Calibrate using a trusted multimeter and a known safe low-voltage load. Do not assume sensor module scaling from its appearance or product listing.

## 3. Control logic

The sample controller demonstrates threshold-based PWM limiting and shutdown for a low-voltage DC-DC test stage. It is not a complete perturb-and-observe MPPT implementation and must not be represented as a validated EV charger. See `docs/MPPT_PWM_NOTES.md`.

## 4. Serial output

The firmware outputs CSV-like telemetry:

```text
voltage_V,current_A,power_W,pwm_duty
```

## 5. Testing

Run host-side logic tests:

```bash
python -m unittest discover -s tests -v
```

The tests do not interact with real power electronics.

## Resume-ready project description

**Solar-Powered EV Charging Station – Educational Prototype | Arduino Nano, Solar Energy, Embedded Systems**

- Developed a solar-powered EV charging station prototype concept integrating solar energy monitoring and embedded control.
- Interfaced voltage and current sensing to monitor input and charging-side electrical parameters.
- Implemented Arduino-based PWM control logic with configurable operating limits for a low-voltage power-stage demonstration.
- Documented solar energy flow, sensor calibration, and protection considerations for renewable-energy charging applications.

Only claim Level 2 or Level 3 implementation if you actually built and validated a standards-compliant EV charging system. Otherwise describe it as a low-voltage prototype or concept.

## Suggested GitHub repository description

`Arduino Nano-based solar EV charging station educational prototype with voltage/current monitoring and low-voltage PWM control concepts.`

Suggested topics: `arduino`, `solar-energy`, `ev-charging`, `embedded-systems`, `voltage-monitoring`, `current-sensing`, `pwm-control`, `renewable-energy`.

## License

MIT License. See `LICENSE`.
