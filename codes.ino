const int buttonPin = 2;
const int ledPins[] = {8, 9, 10};

bool blinking = false;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  
  for (int i = 0; i < 3; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  if (digitalRead(buttonPin) == LOW) { // button pressed
    blinking = !blinking;
    delay(300); // debounce
  }

  if (blinking) {
    for (int i = 0; i < 3; i++) {
      digitalWrite(ledPins[i], HIGH);
      delay(200);
      digitalWrite(ledPins[i], LOW);
    }
  } else {
    for (int i = 0; i < 3; i++) {
      digitalWrite(ledPins[i], LOW);
    }
  }
}