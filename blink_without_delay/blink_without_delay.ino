// Blink the built-in LED without blocking the loop.
const unsigned long INTERVAL = 500;
unsigned long last = 0;
bool on = false;

void setup() { pinMode(LED_BUILTIN, OUTPUT); }

void loop() {
  if (millis() - last >= INTERVAL) {
    last = millis();
    on = !on;
    digitalWrite(LED_BUILTIN, on);
  }
}
