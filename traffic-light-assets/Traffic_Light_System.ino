
const int redLED = 13;
const int yellowLED = 12;
const int greenLED = 11;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {
  // Red light - Stop
  digitalWrite(redLED, HIGH);
  delay(5000);
  digitalWrite(redLED, LOW);

  // Green light - Go
  digitalWrite(greenLED, HIGH);
  delay(5000);
  digitalWrite(greenLED, LOW);

  // Yellow light - Caution
  digitalWrite(yellowLED, HIGH);
  delay(2000);
  digitalWrite(yellowLED, LOW);
}

