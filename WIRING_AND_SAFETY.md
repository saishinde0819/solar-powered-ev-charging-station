# Wiring and safety

- Use only a low-voltage, current-limited educational test setup.
- Verify that the voltage sensor output cannot exceed Arduino Nano ADC limits.
- Ensure the current sensor is installed with correct polarity and within rating.
- Do not connect a solar panel or battery directly to Arduino pins.
- Use a suitable charge controller and battery-management/protection system.
- Add fuses, reverse-polarity protection, overcurrent protection, and temperature
  monitoring appropriate to the low-voltage test setup.
- Keep the PWM output disconnected from power hardware until its signal level,
  frequency, isolation, and power-stage compatibility are verified.
- Never connect this prototype to mains, an EV inlet, a traction battery, or
  high-voltage DC.
- Real EV charging requires certified EVSE equipment and applicable standards.
