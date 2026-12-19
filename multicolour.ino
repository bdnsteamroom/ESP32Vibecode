const uint8_t RGB_LED_PIN = 48;
const int PULSE_STEPS = 50;
const int STEP_DELAY_MS = 5;

void pulseColor(uint8_t red, uint8_t green, uint8_t blue) {
  for (int step = 0; step < PULSE_STEPS; ++step) {
    rgbLedWrite(
        RGB_LED_PIN,
        static_cast<uint8_t>(red * step / (PULSE_STEPS - 1)),
        static_cast<uint8_t>(green * step / (PULSE_STEPS - 1)),
        static_cast<uint8_t>(blue * step / (PULSE_STEPS - 1)));
    delay(STEP_DELAY_MS);
  }

  for (int step = PULSE_STEPS - 1; step >= 0; --step) {
    rgbLedWrite(
        RGB_LED_PIN,
        static_cast<uint8_t>(red * step / (PULSE_STEPS - 1)),
        static_cast<uint8_t>(green * step / (PULSE_STEPS - 1)),
        static_cast<uint8_t>(blue * step / (PULSE_STEPS - 1)));
    delay(STEP_DELAY_MS);
  }
}

void setup() {
  rgbLedWrite(RGB_LED_PIN, 0, 0, 0);
}

void loop() {
  pulseColor(255, 0, 0);
  pulseColor(0, 0, 255);
  pulseColor(0, 255, 0);
  pulseColor(255, 255, 0);
}
