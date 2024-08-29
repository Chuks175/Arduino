

#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x3F, 16, 2); // I2C address 0x27, 16 column and 2 rows
int trigPin = 9;    // TRIG pin
int echoPin = 8;    // ECHO pin

float duration_us, distance_cm, distance_inches;

void setup()
{
  Serial.begin(9600); //Serial baud rate 
  lcd.begin (16,2);
  lcd.init(); // initialize the lcd
  lcd.backlight();



  // configure the trigger pin to output mode
  pinMode(trigPin, OUTPUT);
  // configure the echo pin to input mode
  pinMode(echoPin, INPUT);
}

void loop()
{ // generate 10-microsecond pulse to TRIG pin
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10000);
  digitalWrite(trigPin, LOW);

  // measure duration of pulse from ECHO pin
  duration_us = pulseIn(echoPin, HIGH);

  // calculate the distance
  distance_cm = 0.017 * duration_us;
  distance_inches = distance_cm / 2.54;
delay(1000);
  // print the value to Serial Monitor
 lcd.print("DISTANCE:");        
 lcd.setCursor(9, 0);
 lcd.print (distance_cm, 1);
 lcd.print ("CM");
 lcd.print("                "); // Clear the line
  lcd.setCursor(9, 1);
  lcd.print(distance_inches, 1); // Display centimeters with 2 decimal places
  lcd.print("IN");
delay(1000);
lcd.clear();

Serial.print("The distance ");
Serial.print(distance_cm, distance_inches);
Serial.println();
      }