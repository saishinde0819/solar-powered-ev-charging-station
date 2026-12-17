# Sensor calibration

## Voltage channel
1. Disconnect the power stage and use a safe current-limited low-voltage source.
2. Measure source voltage with a trusted multimeter.
3. Read the Arduino ADC voltage.
4. Calculate the actual divider ratio and update `VOLTAGE_DIVIDER_RATIO`.
5. Verify at several points across the intended low-voltage range.

## Current channel
1. Identify the exact current sensor model and its sensitivity.
2. Confirm zero-current output voltage and direction convention.
3. Compare readings against a trusted meter at several safe load currents.
4. Update `CURRENT_ZERO_VOLTAGE` and `CURRENT_SENSITIVITY_V_PER_A`.
5. Never exceed the sensor/module rating.

Do not use these example constants as calibrated values.
