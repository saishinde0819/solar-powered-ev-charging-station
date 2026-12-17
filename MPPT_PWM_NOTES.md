# MPPT and PWM notes

PWM duty-cycle control alone is not MPPT. A true perturb-and-observe MPPT
controller measures panel voltage/current, calculates power, perturbs the
converter duty cycle, compares power before/after the perturbation, and updates
the duty direction with suitable limits and filtering.

The supplied firmware intentionally uses a fixed demonstration duty request
with safety threshold shutdown. It does not claim to implement MPPT. To develop
a real low-voltage MPPT experiment, use a known DC-DC converter topology, a
current-limited source, calibrated sensors, converter-specific control limits,
and appropriate hardware protections.

This code is not suitable for EV charging control.
