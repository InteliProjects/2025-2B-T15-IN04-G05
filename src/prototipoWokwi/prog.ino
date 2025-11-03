#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

const int ledPin = 25;
const int buttonNxt = 23;
const int buttonSelect = 19;
const int potPin = 34;
const int potThreshold = 2000; 

int pistaAtual = 0; // 0 = Paralelepípedo, 1 = Terra , 2 = Lisa
bool pistaSelecionada = false;

String pistas[] = {"Paralelepípedo", "Terra", "Lisa"};
const int numPistas = 3;

void setup() {
  lcd.init();
  lcd.backlight();
  // lcd.begin(16, 2);
  lcd.clear();
  pinMode(ledPin, OUTPUT);
  pinMode(buttonNxt, INPUT_PULLUP);
  pinMode(buttonSelect, INPUT_PULLUP);

  lcd.setCursor(0,0);
  lcd.print("Selecao de pista");
  delay(1500);
  mostrarPista();
}

void loop() {
    // Controle do potenciômetro e LED
    int potValue = analogRead(potPin);
    if(potValue > potThreshold){
      digitalWrite(ledPin, HIGH);
    } else {
      digitalWrite(ledPin, LOW);
    }

if (!pistaSelecionada) {
 if (digitalRead(buttonNxt) == LOW) {
  pistaAtual = (pistaAtual + 1) % numPistas;
  mostrarPista();
  delay(300); //Perguntar godoi
 }
 if (digitalRead(buttonSelect) == LOW) {
  pistaSelecionada = true;
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Pista:");
  lcd.setCursor(0,1);
  lcd.print(pistas[pistaAtual]);
  delay(500);
 }
} else {
if (digitalRead(buttonNxt) == LOW && digitalRead(buttonSelect) == LOW) {
  pistaSelecionada = false;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Selecao de pista");
  delay(500);
  mostrarPista();

}
}

}

void mostrarPista() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Escolha:");
  lcd.setCursor(0, 1);
  lcd.print(pistas[pistaAtual]);
}
  