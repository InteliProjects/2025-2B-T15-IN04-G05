#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

const int ledPin = 25;
const int buttonPin = 23;
const int potPin = 34;
const int potThreshold = 2000; // valor para acender o LED

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  lcd.init();
  lcd.backlight();
}

void loop() {
  // Lê potenciômetro
  int potValue = analogRead(potPin);
  if(potValue > potThreshold){
    digitalWrite(ledPin,HIGH);
  } else {
    digitalWrite(ledPin,LOW);
  }

  // Lê botão
  if(digitalRead(buttonPin) == LOW){
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("Hello World");
    delay(500); // debounce simples
  }
}

