  int IN1 = 4;
  int IN2 = 2;
  int IN3 = 3;
  int IN4 = 8;
  int ENB = 10;

void setup() {
  // put your setup code here, to run once:
  pinMode( 4 , OUTPUT);
  pinMode( 2 , OUTPUT);
  pinMode( 3 , OUTPUT);
  pinMode( 8 , OUTPUT);
  pinMode( 10 , OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(4 , HIGH);
  digitalWrite(2 , LOW);
  digitalWrite(3 , HIGH);
  digitalWrite(8 , LOW);
  analogWrite(10 , 240);
  delay(3000);

  digitalWrite(4 , LOW);
  digitalWrite(2 , HIGH);
  digitalWrite(3 , LOW);
  digitalWrite(8 , HIGH);
  delay(3000);
  
}
