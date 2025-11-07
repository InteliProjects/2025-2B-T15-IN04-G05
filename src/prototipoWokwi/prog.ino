#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>

const int LED_PIN = 25;
const int BUTTON_NXT = 23;
const int BUTTON_SELECT = 19;
const int POT_PIN = 34;
const int POT_THRESHOLD = 2000;
const unsigned long DEBOUNCE_DELAY = 200;

// Classe simples
class Acelerometro {
private:
  float x, y, z;
  Adafruit_MPU6050 sensor;
  
public:
  bool iniciar() {
    if (!sensor.begin()) return false;
    return true;
  }
  
  void ler() {
    sensors_event_t accel, gyro, temp;
    sensor.getEvent(&accel, &gyro, &temp);
    x = accel.acceleration.x;
    y = accel.acceleration.y;
    z = accel.acceleration.z;
  }
  
  float getX() { return x; }
  float getY() { return y; }
  float getZ() { return z; }
};

LiquidCrystal_I2C lcd(0x27, 16, 2);
Acelerometro acelerometro;

int pistaAtual = 0;
bool pistaSelecionada = false;
bool mostrarAcelerometro = false;
unsigned long ultimaLeituraBotao = 0;

String pistas[] = {"Paralelepípedo", "Terra", "Lisa"};
const int NUM_PISTAS = 3;

float accelX, accelY, accelZ;

void atualizarTempo(unsigned long* tempo) {
  *tempo = millis();  
}

float calcularMagnitude(float* px, float* py, float* pz) {
  float x = *px;  
  float y = *py;
  float z = *pz;
  return sqrt(x * x + y * y + z * z);
}

void atualizarValor(float* destino, float valor) {
  *destino = valor;  
}

bool lerBotao(int pin) {
  unsigned long agora = millis();
  if (digitalRead(pin) == LOW) {
    if (agora - ultimaLeituraBotao > DEBOUNCE_DELAY) {
      atualizarTempo(&ultimaLeituraBotao);  
      return true;
    }
  }
  return false;
}

void mostrarPista(int indice) {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Escolha:");
  lcd.setCursor(0, 1);
  lcd.print(pistas[indice]);
}

void mostrarPistaSelecionada(int indice) {
  static unsigned long ultimaAtualizacao = 0;
  if (millis() - ultimaAtualizacao > 500) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Pista:");
    lcd.setCursor(0, 1);
    lcd.print(pistas[indice]);
    ultimaAtualizacao = millis();
  }
}

void mostrarValoresAcelerometro() {
  static unsigned long ultimaAtualizacao = 0;
  if (millis() - ultimaAtualizacao > 200) {
    float magnitude = calcularMagnitude(&accelX, &accelY, &accelZ);
    
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("X:");
    lcd.print(accelX, 1);
    lcd.setCursor(8, 0);
    lcd.print("Y:");
    lcd.print(accelY, 1);
    lcd.setCursor(0, 1);
    lcd.print("Z:");
    lcd.print(accelZ, 1);
    lcd.setCursor(8, 1);
    lcd.print("M:");
    lcd.print(magnitude, 1);
    
    ultimaAtualizacao = millis();
  }
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_NXT, INPUT_PULLUP);
  pinMode(BUTTON_SELECT, INPUT_PULLUP);
  
  lcd.init();
  lcd.backlight();
  lcd.clear();
  
  if (!acelerometro.iniciar()) {
    lcd.setCursor(0, 0);
    lcd.print("Erro MPU6050!");
    while (1) delay(10);
  }
  
  lcd.setCursor(0, 0);
  lcd.print("MPU6050 OK!");
  delay(200);
  lcd.setCursor(0, 0);
  lcd.print("Selecao de pista");
  delay(200);
  mostrarPista(pistaAtual);
}

void loop() {
  int potValue = analogRead(POT_PIN);
  digitalWrite(LED_PIN, potValue > POT_THRESHOLD ? HIGH : LOW);
  
  acelerometro.ler();
  
  atualizarValor(&accelX, acelerometro.getX());  
  atualizarValor(&accelY, acelerometro.getY());
  atualizarValor(&accelZ, acelerometro.getZ());
  
  if (!pistaSelecionada) {
    if (lerBotao(BUTTON_NXT)) {
      pistaAtual = (pistaAtual + 1) % NUM_PISTAS;
      mostrarPista(pistaAtual);
    }
    
    if (lerBotao(BUTTON_SELECT)) {
      pistaSelecionada = true;
      mostrarAcelerometro = false;
      mostrarPistaSelecionada(pistaAtual);
    }
  } else {
    if (lerBotao(BUTTON_SELECT)) {
      mostrarAcelerometro = !mostrarAcelerometro;
    }
    
    if (digitalRead(BUTTON_NXT) == LOW && 
        digitalRead(BUTTON_SELECT) == LOW && 
        (millis() - ultimaLeituraBotao) > DEBOUNCE_DELAY) {
      pistaSelecionada = false;
      mostrarAcelerometro = false;
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Selecao de pista");
      delay(200);
      mostrarPista(pistaAtual);
      atualizarTempo(&ultimaLeituraBotao);
    }
    
    if (mostrarAcelerometro) {
      mostrarValoresAcelerometro();
    } else {
      mostrarPistaSelecionada(pistaAtual);
    }
  }
  
  delay(100);
}
