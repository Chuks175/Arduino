#include "pitches.h"

int melody[] = {
  NOTE_C4, NOTE_FS7, NOTE_G3, NOTE_E4, NOTE_AS6, NOTE_GS5
};

/*int noteDurations[] = {
  4, 8, 4, 8, 
};*/

//Melody melody("c d e f g a c*");

int YELLOW = 7;
int WHITE = 8;
int RED = 9;
int GREEN = 10;
int LDR = A0;
int buzzer = 12;

void setup() {
  pinMode(YELLOW , OUTPUT);
  pinMode(WHITE , OUTPUT);
  pinMode(RED , OUTPUT);
  pinMode(GREEN , OUTPUT);
  pinMode(buzzer , OUTPUT);
  pinMode(LDR , INPUT);
  
 // melody.setTempo(120);
  
  // put your setup code here, to run once:

}

void loop() {
  int value = analogRead( LDR );

/*  for (int thisNote = 0; thisNote < 8; thisNote++) {
    int noteDuration = 1000 / noteDurations[thisNote];
    tone(8, melody[thisNote], noteDuration);
    int pauseBetweenNotes = noteDuration * 1.30;
    delay(pauseBetweenNotes);
    noTone(8);

  }*/

  if( value >= 200)
  {
   
    digitalWrite( YELLOW , HIGH);
    digitalWrite( WHITE , LOW);
    digitalWrite( RED , LOW);
    digitalWrite( GREEN , LOW);
    tone( buzzer , NOTE_C4);
    delay( 100 );
    noTone( buzzer);
    delay(100);
    

    digitalWrite( WHITE , HIGH);
    digitalWrite( YELLOW , LOW);
    digitalWrite( RED , LOW);
    digitalWrite( GREEN , LOW);
    tone( buzzer ,NOTE_FS7);
    delay( 200 );
    noTone( buzzer);
    delay(100);

    digitalWrite( RED , HIGH);
    digitalWrite( YELLOW, LOW);
    digitalWrite( WHITE , LOW);
    digitalWrite( GREEN , LOW);
    tone( buzzer , NOTE_G3);
    delay( 200 );
    noTone( buzzer);
    delay(100);

    digitalWrite( GREEN , HIGH);
    digitalWrite( RED , LOW);
    digitalWrite( YELLOW , LOW);
    digitalWrite( WHITE , LOW);
    tone( buzzer , NOTE_AS6);
    delay( 100);
    noTone( buzzer);
    delay( 200 );

    digitalWrite( GREEN , LOW);
    digitalWrite( RED , HIGH);
    digitalWrite( YELLOW , LOW);
    digitalWrite( WHITE , LOW);
    tone( buzzer , NOTE_GS5);
    delay( 100);
    noTone( buzzer);
    delay( 200 );

    digitalWrite( GREEN , LOW);
    digitalWrite( RED , LOW);
    digitalWrite( YELLOW , LOW);
    digitalWrite( WHITE , HIGH);
    tone( buzzer ,NOTE_E4);
    delay( 100);
    noTone( buzzer);
    delay( 100);
    
  }// put your main code here, to run repeatedly:
  else 
  {
    digitalWrite( YELLOW , LOW);
    digitalWrite( WHITE , LOW);
    digitalWrite( RED , LOW);
    digitalWrite( GREEN , LOW);
    digitalWrite( buzzer , LOW);
    
}
  }
    
