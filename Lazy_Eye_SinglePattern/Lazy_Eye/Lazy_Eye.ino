
int pattern[] = {1,8,2,8,5,5,5,8,2,4,7,1,5,7,8,1,4,2,7,6,5,3,1,8,4,4,4,6,8,8,2,1,8,3,4,3,8,2,8,1,5,4,2,1,3,3,3,2,7,8,5,5,6,2,3,1,7,4,6,5,4,2,3,4,4,5,8,1,4,3,6,1,7,8,5,5,7,6,8,6,6,5,4,2,5,2,3,7,6,4,4,2,1,4,4,2,2,2,1,8,1,2,3,8,5,3,6,4,6,1,6,2,1,7,6,6,6,4,6,4,1,6,4,1,5,4,7,2,2,7,3,1,3,6,7,7,4,4,8,2,8,2,8,5,7,1,8,3,2,1,6,4,6,1,2,2,1,1,4,5,8,7,8,2,8,3,1,2,7,2,7,4,3,2,6,1,2,1,6,1,1,7};

void setup() {
  pinMode(1, OUTPUT);
  digitalWrite(1, LOW);
  pinMode(2, OUTPUT);
  digitalWrite(2, LOW);
  pinMode(3, OUTPUT);
  digitalWrite(3, LOW);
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
  for (int i = 0; i < 183; i++) {
    digitalWrite(pattern[i], HIGH);
    digitalWrite(9, LOW);
    delay(850);
    digitalWrite(9, HIGH);
    digitalWrite(pattern[i], LOW);
    delay(900);
    
  }
}
