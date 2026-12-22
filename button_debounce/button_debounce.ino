// Button between pin 2 and GND toggles the LED.
const int BUTTON = 2;
int stable = HIGH, previous = HIGH;
unsigned long changedAt = 0;
bool led = false;

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  int reading = digitalRead(BUTTON);
  if (reading != previous) changedAt = millis();
  previous = reading;
  if (millis() - changedAt > 30 && reading != stable) {
    stable = reading;
    if (stable == LOW) digitalWrite(LED_BUILTIN, led = !led);
  }
}
