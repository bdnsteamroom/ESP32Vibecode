const uint8_t RGB_LED_PIN = 48;
const int PULSE_STEPS = 50;
const int STEP_DELAY_MS = 5;

void setup() {
  rgbLedWrite(RGB_LED_PIN, 0, 0, 0);
}

void loop() {
  for (int step = 0; step < PULSE_STEPS; ++step) {
    const uint8_t brightness =
        static_cast<uint8_t>(step * 255 / (PULSE_STEPS - 1));
    rgbLedWrite(RGB_LED_PIN, brightness, 0, 0);
    delay(STEP_DELAY_MS);
  }

  for (int step = PULSE_STEPS - 1; step >= 0; --step) {
    const uint8_t brightness =
        static_cast<uint8_t>(step * 255 / (PULSE_STEPS - 1));
    rgbLedWrite(RGB_LED_PIN, brightness, 0, 0);
    delay(STEP_DELAY_MS);
  }
}
