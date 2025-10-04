int pattern[] = {4,5,11,5,8,8,8,5,11,9,6,4,8,6,5,4,9,11,6,7,8,10,4,5,9,9,9,7,5,5,11,4,5,10,9,10,5,11,5,4,8,9,11,4,10,10,10,11,6,5,8,8,7,11,10,4,6,9,7,8,9,11,10,9,9,8,5,4,9,10,7,4,6,5,8,8,6,7,5,7,7,8,9,11,8,11,10,6,7,9,9,11,4,9,9,11,11,11,4,5,4,11,10,5,8,10,7,9,7,4,7,11,4,6,7,7,7,9,7,9,4,7,9,4,8,9,6,11,11,6,10,4,10,7,6,6,9,9,5,11,5,11,5,8,6,4,5,10,11,4,7,9,7,4,11,11,4,4,9,8,5,6,5,11,5,10,4,11,6,11,6,9,10,11,7,4,11,4,7,4,4,6};
int led[] = {4, 11, 10, 9, 8, 7, 6, 5, 12};
int button = 3;
int buzzer = 2;


void setup() {
  for (int i = 0; i < 9; i++) {
    pinMode(led[i], OUTPUT);
    digitalWrite(led[i], LOW);
  }
  pinMode(button, INPUT_PULLUP);
  pinMode(buzzer, OUTPUT);


}

void loop() {

  if (digitalRead(button) == LOW) {

    for (int i = 0; i < sizeof(pattern) / sizeof(pattern[0]); i++) {
      digitalWrite(pattern[i], HIGH);
      delay(230);
      digitalWrite(12, HIGH);
      digitalWrite(pattern[i], LOW);
      delay(230);
      digitalWrite(12, LOW);
    }
  }
  else {
    digitalWrite(5, HIGH);
    delay(175);
    digitalWrite(6, HIGH);
    digitalWrite(12, HIGH);
    digitalWrite(5, LOW);
    delay(175);
    digitalWrite(6, LOW);
    digitalWrite(12, LOW);
    digitalWrite(10, HIGH);
    delay(175);
    digitalWrite(9, HIGH);
    digitalWrite(12, HIGH);
    digitalWrite(10, LOW);
    delay(175);
    digitalWrite(9, LOW);
    digitalWrite(12, LOW);
    digitalWrite(8, HIGH);
    delay(175);
    digitalWrite(7, HIGH);
    digitalWrite(12, HIGH);
    digitalWrite(8, LOW);
    delay(175);
    digitalWrite(7, LOW);
    digitalWrite(12, LOW);
    digitalWrite(6, HIGH);
    delay(175);
    digitalWrite(10, HIGH);
    digitalWrite(12, HIGH);
    digitalWrite(6, LOW);
    delay(175);
    digitalWrite(10, LOW);
    digitalWrite(12, LOW);
    digitalWrite(11, HIGH);
    delay(175);
    digitalWrite(4, HIGH);
    digitalWrite(12, HIGH);
    digitalWrite(11, LOW);
    delay(175);
    digitalWrite(4, LOW);
    digitalWrite(12, LOW);
  }
}
