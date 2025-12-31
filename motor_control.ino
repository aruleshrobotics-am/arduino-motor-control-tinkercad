void setup() {
  pinMode(9, OUTPUT);
}

void loop() {
  digitalWrite(9, HIGH);  // Motor FORWARD
  delay(2000);            // 2 seconds
  digitalWrite(9, LOW);   // Motor STOP
  delay(1000);            // 1 second
}
