void setup() {
  pinMode(2, OUTPUT);

  pinMode(7, OUTPUT);


}

void loop() {
  digitalWrite(7, HIGH);
  delay(500);
  digitalWrite(7, LOW);
  delay(500);

 digitalWrite(2, HIGH);
 delay(500);
 digitalWrite(2, LOW); 
 delay(500);
//я бы делал герлянду.

}
