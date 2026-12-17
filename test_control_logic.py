import unittest

def safe_duty(voltage, current, max_voltage=18.0, max_current=2.0):
    if voltage <= 0 or voltage > max_voltage or current < -0.2 or current > max_current:
        return 0
    return 40

class TestSafeDuty(unittest.TestCase):
    def test_normal_low_voltage_case(self):
        self.assertEqual(safe_duty(12.0, 1.0), 40)

    def test_over_voltage_shutdown(self):
        self.assertEqual(safe_duty(20.0, 1.0), 0)

    def test_over_current_shutdown(self):
        self.assertEqual(safe_duty(12.0, 3.0), 0)

    def test_invalid_voltage_shutdown(self):
        self.assertEqual(safe_duty(0.0, 0.0), 0)

if __name__ == "__main__":
    unittest.main()
