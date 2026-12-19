const int rainPin = D5;
const int motorPin = D6;
const bool WET_IS_LOW = true;

bool readRainState() {
  int wetReadings = 0;

  for (int i = 0; i < 5; i++) {
    const bool wetSignal = digitalRead(rainPin) == (WET_IS_LOW ? LOW : HIGH);
    if (wetSignal) {
      wetReadings++;
    }
    delay(10);
  }

  return wetReadings >= 3;
}

void setup() {
  pinMode(rainPin, INPUT);
  pinMode(motorPin, OUTPUT);
  digitalWrite(motorPin, LOW);
}

void loop() {
  digitalWrite(motorPin, readRainState() ? HIGH : LOW);
  delay(100);
}
