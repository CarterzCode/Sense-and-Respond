/**
 * This code is for detecting if a light should be turned on based on movement
 * Carter Quarles - November 2026
 */

#include <LiquidCrystal.h>

const int motionPin = 2;
const int ledPin= 3;
const int rs = 7;
const int en = 8;
const int d4 = 9;
const int d5 = 10;
const int d6 = 11;
const int d7 = 12;

int time = 0;
int motionValue;



// set up objects
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);


void setup() {
  lcd.begin(16, 2);
  pinMode(ledPin, OUTPUT);
  pinMode(motionPin, INPUT);
  digitalWrite(ledPin, LOW);
  
}

void loop() {
  lcd.clear();
  lcd.setCursor(0, 0);
  motionValue = digitalRead(motionPin);
  if (motionValue)
    time = 70;
  else if (time > 0)
    time -= 1;

  if (time == 0)
    digitalWrite(ledPin, LOW);
  else
    digitalWrite(ledPin, HIGH);
  int minutes = time / 60;
  int seconds = time % 60;
  lcd.print("Light: ");
  
  if (minutes > 0){
    lcd.print(minutes);
    lcd.print(":");
    if (seconds >= 10){
      lcd.print(seconds);
    }
    else{
      lcd.print(0);
      lcd.print(seconds);
    }

  }
  else
    lcd.print(time);
  
  delay(1000);

}
