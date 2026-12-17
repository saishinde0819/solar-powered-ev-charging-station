# Components

| Component | Role | Verification needed |
|---|---|---|
| Arduino Nano | Embedded controller | Board/processor variant |
| Solar panel | Renewable DC source | Voc, Isc, rated power |
| Voltage sensor/divider | Voltage feedback | Divider ratio and max input |
| ACS712 / INA219 (as used) | Current measurement | Exact model, range, polarity |
| DC-DC converter / charge controller | Power conversion | Topology, ratings, protections |
| Low-voltage protected battery | Storage demo | Chemistry, voltage, BMS |
| Load / EV charging demonstration unit | Test load | Must be low-voltage lab load only |

The original project details may use different sensors. Update this BOM to match
the exact parts you physically used.
