void setup() {
pinMode (2,OUTPUT);
pinMode (3,OUTPUT);
pinMode (4,OUTPUT);
pinMode (5,OUTPUT);
pinMode (6,OUTPUT);   //(7,
pinMode (7,OUTPUT);
}

void loop() {
digitalWrite(2,HIGH); //HIGH
digitalWrite(3,HIGH);
delay(100);
digitalWrite(2,LOW);  //LOW
digitalWrite(3,LOW);
delay(100);
digitalWrite(4,HIGH);
digitalWrite(5,HIGH);
delay(100);
digitalWrite(4,LOW);
digitalWrite(5,LOW);
delay(100);
digitalWrite(6,HIGH);
digitalWrite(7,HIGH);
delay(100);
digitalWrite(6,LOW);
digitalWrite(7,LOW);
delay(100);
//финеш ваше место первое!!! 
}
