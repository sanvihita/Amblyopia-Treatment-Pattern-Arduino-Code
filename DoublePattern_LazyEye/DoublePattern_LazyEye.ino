int pattern2[]= {}
void setup() {
  pinMode(10, OUTPUT);
  digitalWrite(10, LOW);
  pinMode(12, OUTPUT);
  digitalWrite(12, LOW);
  pinMode(11, OUTPUT);
  digitalWrite(11, LOW);
  pinMode(4, OUTPUT);
  digitalWrite(4, LOW);
  pinMode(5, OUTPUT);
  digitalWrite(5, LOW);
  pinMode(6, OUTPUT);
  digitalWrite(6, LOW);
  pinMode(7, OUTPUT);
  digitalWrite(7, LOW);
  pinMode(8, OUTPUT);
  digitalWrite(8, LOW);
  pinMode(9, OUTPUT);
  digitalWrite(9, LOW);
 
}

void loop() {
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
  digitalWrite(4, LOW);
  digitalWrite(12, LOW);
  delay(700);
  
 
}
