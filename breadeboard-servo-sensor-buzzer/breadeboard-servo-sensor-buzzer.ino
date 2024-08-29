#include <Servo.h>

int LED = 5;
int buzzer = 3;
int pir_value = A3;
Servo myservo;
byte Servo = 10;
//int pir_value = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode (A3 , INPUT);
  pinMode (5 , OUTPUT);
  pinMode (3 , OUTPUT);
  pinMode (10 , OUTPUT);
  myservo.attach(10);
  myservo.write(0);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
pir_value = digitalRead(A3);
Serial.println(pir_value);
if(pir_value == 1){
  digitalWrite(5, HIGH);
  tone(3, 2000);
  myservo.write(180);
  delay(100);
}else{
  digitalWrite(5, LOW);
  noTone(3);
  myservo.write(0);
  delay(100);
}

}
