void setup() {
pinMode(2,OUTPUT);
pinMode(13,OUTPUT);
pinMode(11,OUTPUT);
pinMode(12,OUTPUT);
pinMode(5,OUTPUT);
pinMode(7,OUTPUT);
}

void loop() {
digitalWrite(13,HIGH);
digitalWrite(12,HIGH);
digitalWrite(11,HIGH);
delay(1000);
digitalWrite(13,LOW);
digitalWrite(12,LOW);
digitalWrite(11,LOW);
delay(1000);
digitalWrite(7,HIGH);
digitalWrite(5,HIGH);
digitalWrite(2,HIGH);
delay(1000);
digitalWrite(7,LOW);
digitalWrite(5,LOW);
digitalWrite(2,LOW);
delay(1000);
}
