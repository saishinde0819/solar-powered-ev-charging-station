/*
 * Solar-Powered EV Charging Station - low-voltage educational prototype
 * Board: Arduino Nano (ATmega328P)
 *
 * This is NOT an EVSE / Level 2 / Level 3 charger.
 * Do not connect to mains, an EV, or a high-voltage battery.
 *
 * Verify sensor models and calibrate all conversion constants.
 */
const uint8_t VOLTAGE_SENSOR_PIN = A0;
const uint8_t CURRENT_SENSOR_PIN = A1;
const uint8_t PWM_OUTPUT_PIN = 9;

// Set true ONLY for a disconnected, current-limited low-voltage lab test stage.
const bool ENABLE_LOW_VOLTAGE_PWM = false;

// Example constants; calibrate for your exact sensor module and ADC reference.
const float ADC_REFERENCE_V = 5.0;
const float ADC_COUNTS = 1023.0;
const float VOLTAGE_DIVIDER_RATIO = 5.0;  // V_source = V_adc * ratio
const float CURRENT_ZERO_VOLTAGE = 2.50; // ACS712-style example only
const float CURRENT_SENSITIVITY_V_PER_A = 0.100; // example: verify sensor version

const float MAX_INPUT_VOLTAGE = 18.0; // example low-voltage bench limit
const float MAX_CURRENT_A = 2.0;      // example current limit
const uint8_t MAX_PWM_DUTY = 100;     // conservative software cap
const uint8_t MIN_PWM_DUTY = 0;

float readVoltage() {
  int raw = analogRead(VOLTAGE_SENSOR_PIN);
  float adcVoltage = (raw * ADC_REFERENCE_V) / ADC_COUNTS;
  return adcVoltage * VOLTAGE_DIVIDER_RATIO;
}

float readCurrent() {
  int raw = analogRead(CURRENT_SENSOR_PIN);
  float sensorVoltage = (raw * ADC_REFERENCE_V) / ADC_COUNTS;
  return (sensorVoltage - CURRENT_ZERO_VOLTAGE) / CURRENT_SENSITIVITY_V_PER_A;
}

uint8_t calculateSafeDuty(float voltage, float current) {
  if (voltage <= 0.0 || voltage > MAX_INPUT_VOLTAGE ||
      current < -0.2 || current > MAX_CURRENT_A) {
    return 0;
  }
  // Demonstration duty request only; not MPPT and not an EV charge algorithm.
  return constrain(40, MIN_PWM_DUTY, MAX_PWM_DUTY);
}

void setup() {
  Serial.begin(9600);
  pinMode(PWM_OUTPUT_PIN, OUTPUT);
  analogWrite(PWM_OUTPUT_PIN, 0);
  Serial.println(F("voltage_V,current_A,power_W,pwm_duty"));
}

void loop() {
  float voltage = readVoltage();
  float current = readCurrent();
  float power = voltage * current;
  uint8_t duty = calculateSafeDuty(voltage, current);

  if (!ENABLE_LOW_VOLTAGE_PWM) {
    duty = 0;
  }

  analogWrite(PWM_OUTPUT_PIN, duty);

  Serial.print(voltage, 2); Serial.print(',');
  Serial.print(current, 2); Serial.print(',');
  Serial.print(power, 2); Serial.print(',');
  Serial.println(duty);

  delay(500);
}
