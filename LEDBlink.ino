const uint8_t RGB_LED_PIN = 48;

void setup() {
  rgbLedWrite(RGB_LED_PIN, 0, 0, 0);
}

void loop() {
  rgbLedWrite(RGB_LED_PIN, 255, 0, 0);
  delay(500);
  rgbLedWrite(RGB_LED_PIN, 0, 0, 0);
  delay(500);
}