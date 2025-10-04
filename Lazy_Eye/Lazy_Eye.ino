
int pattern[] = {1,8,2,8,5,5,5,8,2,4,7,1,5,7,8,1,4,2,7,6,5,3,1,8,4,4,4,6,8,8,2,1,8,3,4,3,8,2,8,1,5,4,2,1,3,3,3,2,7,8,5,5,6,2,3,1,7,4,6,5,4,2,3,4,4,5,8,1,4,3,6,1,7,8,5,5,7,6,8,6,6,5,4,2,5,2,3,7,6,4,4,2,1,4,4,2,2,2,1,8,1,2,3,8,5,3,6,4,6,1,6,2,1,7,6,6,6,4,6,4,1,6,4,1,5,4,7,2,2,7,3,1,3,6,7,7,4,4,8,2,8,2,8,5,7,1,8,3,2,1,6,4,6,1,2,2,1,1,4,5,8,7,8,2,8,3,1,2,7,2,7,4,3,2,6,1,2,1,6,1,1,7};
int led[] = {4, 5, 6, 7, 8, 9, 10, 11, 12};
int button = 3;
int buzzer = 2;
int count = 0;
int pressDelay = 800;
long int lastpress = 0;

void setup() {
  for(int i=0; i<9; i++){
    pinMode(led[i], OUTPUT);
    digitalWrite(led[i], LOW);
    } 
    pinMode(button, INPUT);
    digitalWrite(button, HIGH);
    pinMode(buzzer, OUTPUT);
    digitalWrite(buzzer, LOW);
}

void loop() {

  if (digitalRead(buttonPin) == LOW) {
    pressCount++;
    lastPressTime = millis();
    while (digitalRead(buttonPin) == LOW);
    delay(50);
  }
  if (pressCount > 0 && (millis() - lastPressTime > pressDelay)) {
    if (pressCount == 1) {
      for (int i = 0; i < 183; i++) {
        int num = pattern[i]+3;
        digitalWrite(num, HIGH);
        digitalWrite(12, LOW);
        delay(700);
        digitalWrite(12, HIGH);
        digitalWrite(num, LOW);
        delay(800);
    } else if (pressCount == 2) {
       digitalWrite(4, LOW);
       digitalWrite(12, LOW);
       digitalWrite(11, HIGH);
       delay(700);
       digitalWrite(10, HIGH);
       digitalWrite(12, HIGH);
       digitalWrite(11, LOW);
       delay(700);
       digitalWrite(10, LOW);
       digitalWrite(12, LOW);
       digitalWrite(6, HIGH);
       delay(700);
       digitalWrite(7, HIGH);
       digitalWrite(12, HIGH);
       digitalWrite(6, LOW);
       delay(700);
       digitalWrite(7, LOW);
       digitalWrite(12, LOW);
       digitalWrite(8, HIGH);
       delay(700);
       digitalWrite(9, HIGH);
       digitalWrite(12, HIGH);
       digitalWrite(8, LOW);
       delay(700);
      digitalWrite(9, LOW);
  digitalWrite(12, LOW);
  digitalWrite(10, HIGH);
  delay(70);
  digitalWrite(6, HIGH);
  digitalWrite(12, HIGH);
  digitalWrite(10, LOW);
  delay(700);
  digitalWrite(6, LOW);
  digitalWrite(12, LOW);
  digitalWrite(5, HIGH);
  delay(700);
  digitalWrite(4, HIGH);
  digitalWrite(12, HIGH);
  digitalWrite(5, LOW);
  delay(700);
  
    }
    pressCount = 0;
  }
  
  
    
  }
}
