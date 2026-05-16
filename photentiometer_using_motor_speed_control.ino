int potPin = A0;     // Potentiometer middle pin
int motorPin = 9;    // PWM pin

int potValue = 0;
int motorSpeed = 0;

void setup() {
  pinMode(motorPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {

  // Read potentiometer value
  potValue = analogRead(potPin);

  // Convert 0-1023 to 0-255
  motorSpeed = map(potValue, 0, 1023, 0, 255);

  // Control motor speed
  analogWrite(motorPin, motorSpeed);

  Serial.print("Pot Value: ");
  Serial.print(potValue);

  Serial.print("  Motor Speed: ");
  Serial.println(motorSpeed);

  delay(100);
}
