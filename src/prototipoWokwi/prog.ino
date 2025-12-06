#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <WiFi.h>
#include "UbidotsEsp32Mqtt.h"

// -------------------------
// Ubidots
// -------------------------
const char *UBIDOTS_TOKEN = "BBUS-RV4Khr5C0s2Ml6L6KpbzqqEumISGb2";
#define DEVICE_LABEL "espg5"
#define VARIABLE_LABEL1 "Piezo"
#define VARIABLE_LABEL2 "Acelerometro"

Ubidots ubidots(UBIDOTS_TOKEN);

void callback(char* topic, byte* payload, unsigned int length) {
  // vazio
}

// -------------------------
// WIFI
// -------------------------
const char* ssid = "Inteli.Iot"; 
const char* password = "%(Yk(sxGMtvFEs.3";

// -------------------------
// Hardware
// -------------------------
const int LED_PIN = 25;
const int LED_PISTA_N_PIN = 27;
const int LED_PISTA_S_PIN = 26;
const int LED_PIEZO_PIN = 18;
const int LED_WIFI_PIN = 17;
const int BTN_WIFI = 16;
const int BTN_NEXT = 23;
const int BTN_SELECT = 19;
const int BUZZER_PIN = 4;
const int piezoPin = 34;

unsigned long debounceNext = 0;
unsigned long debounceSelect = 0;
unsigned long debounceWifi = 0;

const unsigned long DEBOUNCE_DELAY = 200;
const unsigned long UPDATE_INTERVAL = 300;

int pistaAtual = 0;
bool pistaSelecionada = false;
bool mostrandoAcelerometro = true;
bool wifiOn = true;

String pistas[] = {"Paralelepipedo", "Terra", "Lisa"};
const int NUM_PISTAS = 3;

float accelX, accelY, accelZ;

LiquidCrystal_I2C lcd(0x27, 16, 2);
Adafruit_MPU6050 mpu;

// -------------------------
// Classe Acelerometro
// -------------------------
class Acelerometro {
  private:
    Adafruit_MPU6050* sensor;
    float x, y, z;

  public:
    Acelerometro(Adafruit_MPU6050* ptr) { sensor = ptr; }

    bool iniciar() {
      if (!sensor->begin()) return false;

      sensor->setAccelerometerRange(MPU6050_RANGE_2_G);
      sensor->setGyroRange(MPU6050_RANGE_250_DEG);
      sensor->setFilterBandwidth(MPU6050_BAND_21_HZ);
      return true;
    }

    void ler() {
      sensors_event_t a, g, t;
      sensor->getEvent(&a, &g, &t);
      x = a.acceleration.x;
      y = a.acceleration.y;
      z = a.acceleration.z;
    }

    float getX() { return x; }
    float getY() { return y; }
    float getZ() { return z; }
};

Acelerometro acelerometro(&mpu);

// -------------------------
// Funções auxiliares
// -------------------------
bool botaoPressionado(int pin, unsigned long &debounceTimer) {
  unsigned long agora = millis();
  if (digitalRead(pin) == LOW) {
    if (agora - debounceTimer > DEBOUNCE_DELAY) {
      debounceTimer = agora;
      return true;
    }
  }
  return false;
}

float magnitude(float x, float y, float z) {
  return sqrt(x*x + y*y + z*z);
}

void mostrarPista(int i) {
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Escolha:");
  lcd.setCursor(0,1);
  lcd.print(pistas[i]);
}

void mostrarPistaSelecionada(int i) {
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Pista:");
  lcd.setCursor(0,1);
  lcd.print(pistas[i]);
}

void mostrarValoresAcelerometro() {
  acelerometro.ler();
  accelX = acelerometro.getX();
  accelY = acelerometro.getY();
  accelZ = acelerometro.getZ();

  float mag = magnitude(accelX, accelY, accelZ);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("X:");
  lcd.print(accelX,1);
  lcd.setCursor(8,0);
  lcd.print("Y:");
  lcd.print(accelY,1);

  lcd.setCursor(0,1);
  lcd.print("Z:");
  lcd.print(accelZ,1);
  lcd.setCursor(8,1);
  lcd.print("M:");
  lcd.print(mag,1);
}

void mostrarPiezo() {
  int valor = analogRead(piezoPin);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Piezo:");
  lcd.setCursor(0,1);
  lcd.print(valor);
}

// -------------------------
// SETUP
// -------------------------
void setup() {
  Serial.begin(115200);

  Wire.begin();
  lcd.init();
  lcd.backlight();
  delay(200);
  lcd.clear();
  lcd.print("Inicializando...");
  delay(1000);

  // -------------------------
  // CORREÇÃO: WiFi com timeout
  // -------------------------
  lcd.clear();
  lcd.print("WiFi...");
  pinMode(LED_WIFI_PIN, OUTPUT);
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  unsigned long startAttempt = millis();
  bool wifiConectado = false;
  while (millis() - startAttempt < 8000) {

  // piscar durante tentativa
  digitalWrite(LED_WIFI_PIN, HIGH);
  delay(150);
  digitalWrite(LED_WIFI_PIN, LOW);
  delay(150);

  if (WiFi.status() == WL_CONNECTED) {
    wifiConectado = true;
    break;
  }
}

// Resultado
if (wifiConectado) {
  digitalWrite(LED_WIFI_PIN, HIGH);
  lcd.clear();
  lcd.print("WiFi OK!");
} else {
  digitalWrite(LED_WIFI_PIN, LOW);
  lcd.clear();
  lcd.print("WiFi FAIL!");
}

delay(800);
  // -------------------------
  // Ubidots (correto)
  // -------------------------
  ubidots.setCallback(callback);
  ubidots.setup();   

  // -------------------------
  // Hardware
  // -------------------------
  pinMode(LED_PIN, OUTPUT);
  // LEDS
  pinMode(LED_PISTA_N_PIN, OUTPUT);
  pinMode(LED_PISTA_S_PIN, OUTPUT);
  pinMode(LED_PIEZO_PIN, OUTPUT);
  pinMode(BTN_NEXT, INPUT_PULLUP);
  pinMode(BTN_SELECT, INPUT_PULLUP);
  pinMode(BTN_WIFI, INPUT_PULLUP);
  pinMode(piezoPin, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  // -------------------------
  // MPU
  // -------------------------
  lcd.clear();
  lcd.print("Testando MPU...");
  bool ok = false;
  for (int i=0;i<5;i++){
    if (acelerometro.iniciar()) { ok = true; break; }
    delay(300);
  }

  lcd.clear();
  if (!ok) {
     lcd.print("ERRO MPU!");
     for (int i = 0; i < 3; i++) {
      tone(BUZZER_PIN, 1000, 1000);
      delay(1000);
      tone(BUZZER_PIN, 0);
      delay(1000);
     }
     Serial.println("Teste de buzzer concluido");
  }
  else lcd.print("MPU OK!");

  delay(1200);
  lcd.clear();

  mostrarPista(0);
}
void loop() {

  if (botaoPressionado(BTN_WIFI, debounceWifi)) {
    wifiOn = !wifiOn;
  if (wifiOn) {
    WiFi.mode(WIFI_STA);
    WiFi.begin(ssid, password);
  }else {
    ubidots.disconnect();
    WiFi.disconnect();
    WiFi.mode(WIFI_OFF);
    digitalWrite(LED_WIFI_PIN, LOW);
  }
  }
  // ------------------------
  // Gerenciamento do LED WiFi

  if (wifiOn) {
    if (WiFi.status() == WL_CONNECTED) {
      digitalWrite(LED_WIFI_PIN, HIGH);
    } else {
      static unsigned long lastBlink = 0;
      if (millis() - lastBlink > 500) {
        lastBlink = millis();
        digitalWrite(LED_WIFI_PIN, !digitalRead(LED_WIFI_PIN));
      }
    }
  } else {
    digitalWrite(LED_WIFI_PIN, LOW);
  }

  // ------------------------
  // Ubidots reconnect apenas se WIFI on e ligado

  if (wifiOn && WiFi.status() == WL_CONNECTED && !ubidots.connected()) {
    ubidots.reconnect();
  }
  
  // -------------------------
  // PRIMEIRA FASE: escolher pista
  // -------------------------
  if (!pistaSelecionada) {

    if (botaoPressionado(BTN_NEXT, debounceNext)) {
      pistaAtual = (pistaAtual + 1) % NUM_PISTAS;
      mostrarPista(pistaAtual);
    }

    if (botaoPressionado(BTN_SELECT, debounceSelect)) {
      pistaSelecionada = true;
      mostrarPistaSelecionada(pistaAtual);
      delay(1000);
      lcd.clear();
    }

  } 
  // -------------------------
  // SEGUNDA FASE: mostrar sensores
  // -------------------------
  else {

    // alterna entre acelerômetro e piezo
    if (botaoPressionado(BTN_NEXT, debounceNext)) {
      mostrandoAcelerometro = !mostrandoAcelerometro;
      lcd.clear();
    }
      if (botaoPressionado(BTN_SELECT, debounceSelect)) {
        pistaSelecionada = false;
        digitalWrite(LED_PISTA_S_PIN, LOW);
        digitalWrite(LED_PISTA_N_PIN, HIGH);
        lcd.clear();
        lcd.print("Pista Resetada");
        return;
      }

    // atualiza LCD
    static unsigned long ultimaTela = 0;
    if (millis() - ultimaTela > UPDATE_INTERVAL) {
      ultimaTela = millis();
      if (mostrandoAcelerometro)
        mostrarValoresAcelerometro();
      else
        mostrarPiezo();
    }

    // envia para Ubidots
    static unsigned long ultimoEnvio = 0;
    if (wifiOn && WiFi.status() == WL_CONNECTED && millis() - ultimoEnvio >= 300) {
      ultimoEnvio = millis();

      acelerometro.ler();
      float mag = magnitude(
        acelerometro.getX(),
        acelerometro.getY(),
        acelerometro.getZ()
      );

      int piezoValue = analogRead(piezoPin);

      ubidots.add(VARIABLE_LABEL1, piezoValue);
      ubidots.add(VARIABLE_LABEL2, mag);
      ubidots.publish(DEVICE_LABEL);
    }
  }

  if (pistaSelecionada == true) { 
    digitalWrite(LED_PISTA_S_PIN, HIGH);
    digitalWrite(LED_PISTA_N_PIN, LOW);
  } else {
    digitalWrite(LED_PISTA_S_PIN, LOW);
    digitalWrite(LED_PISTA_N_PIN, HIGH);
  }

  //LED do piezo
  int piezoValue = analogRead(piezoPin);
  int brightness = map(piezoValue, 0, 4095, 0, 255);
  brightness = constrain(brightness, 0, 255);

  analogWrite(LED_PIEZO_PIN, brightness);


  delay(5);

}