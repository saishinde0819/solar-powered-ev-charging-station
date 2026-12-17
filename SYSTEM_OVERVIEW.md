# System overview

1. Solar source provides low-voltage DC to a suitable power conversion/charge module.
2. Voltage and current sensors provide measurements to the Arduino Nano.
3. Arduino calculates approximate power and checks configured limits.
4. Firmware emits telemetry over serial.
5. A PWM output placeholder can be connected only to a verified low-voltage
   laboratory power-stage interface after independent safety review.

This repository is an educational monitoring/control framework. It is not a
complete charging station or standards-compliant EVSE.
