// Potentiometer or light sensor on A0 sets the brightness of an LED on pin 6.
void setup() { Serial.begin(9600); }

void loop() {
  int value = analogRead(A0);
  analogWrite(6, map(value, 0, 1023, 0, 255));
  Serial.println(value);
  delay(100);
}
