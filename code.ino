
const byte LED_PIN = 13;
const byte TRIG_PIN = 9;
const byte ECHO_PIN = 10;
const byte BUZZER_PIN = 11;

const float NEAR_DISTANCE_CM = 40.0;
const float FAR_DISTANCE_CM = 70.0;

const unsigned long ECHO_TIMEOUT_US = 30000UL;

unsigned long previousMillis = 0;
bool ledState = LOW;

byte closeCount = 0;
byte farCount = 0;
bool buzzerActive = false;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(TRIG_PIN, LOW);
  digitalWrite(LED_PIN, LOW);
  noTone(BUZZER_PIN);
}

void loop() {

  // Ultrasonic trigger
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  const unsigned long echoUs =
    pulseIn(ECHO_PIN, HIGH, ECHO_TIMEOUT_US);

  if (echoUs == 0) {
    closeCount = 0;
    farCount = 0;
  }
  else {

    const float distanceCm = echoUs * 0.0343f / 2.0f;

    // LED blinking speed
    if (distanceCm <= FAR_DISTANCE_CM) {

      int blinkDelay = 1000 - (distanceCm - NEAR_DISTANCE_CM) *
                       (900.0 / (FAR_DISTANCE_CM - NEAR_DISTANCE_CM));

      blinkDelay = constrain(blinkDelay, 100, 1000);

      if (millis() - previousMillis >= (unsigned long)blinkDelay) {
        previousMillis = millis();
        ledState = !ledState;
        digitalWrite(LED_PIN, ledState);
      }

    }
    else {
      digitalWrite(LED_PIN, LOW);
      ledState = LOW;
    }

    // Buzzer activation logic
    if (distanceCm <= NEAR_DISTANCE_CM) {

      closeCount++;
      farCount = 0;

      if (closeCount >= 2) {
        buzzerActive = true;
      }

    }
    else {

      farCount++;
      closeCount = 0;

      if (farCount >= 2) {
        buzzerActive = false;
      }

    }

    if (buzzerActive) {
      tone(BUZZER_PIN, 1000);
    }
    else {
      noTone(BUZZER_PIN);
    }
  }

  delay(60);
}



