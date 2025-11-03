#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

// Pinos dos componentes
const int ledPin = 25;
const int btnSelecionarPin = 23;  // Botão para selecionar pista
const int btnStartPin = 19;       // Botão para iniciar
const int btnResetPin = 18;       // Botão para resetar
const int btnVoltarPin = 5;       // Botão para voltar à seleção
const int potPin = 34;            // Potenciômetro simula vibrações

// Estados do sistema
enum Estado {
  SELECAO_PISTA,
  PISTA_SELECIONADA,
  MONITORANDO
};

Estado estadoAtual = SELECAO_PISTA;
int pistaAtual = 1;
int totalPistas = 3;
unsigned long ultimoDebounce = 0;
const unsigned long debounceDelay = 200;

void setup() {
  Serial.begin(115200);
  
  pinMode(ledPin, OUTPUT);
  pinMode(btnSelecionarPin, INPUT_PULLUP);
  pinMode(btnStartPin, INPUT_PULLUP);
  pinMode(btnResetPin, INPUT_PULLUP);
  pinMode(btnVoltarPin, INPUT_PULLUP);
  
  lcd.init();
  lcd.backlight();
  
  mostraTelaSelecao();
}

void loop() {
  unsigned long tempoAtual = millis();
  
  switch(estadoAtual) {
    case SELECAO_PISTA:
      if (debounce(tempoAtual)) {
        if (!digitalRead(btnSelecionarPin)) {
          pistaAtual++;
          if (pistaAtual > totalPistas) {
            pistaAtual = 1;
          }
          estadoAtual = PISTA_SELECIONADA;
          mostraPistaSelecionada();
        }
      }
      break;
      
    case PISTA_SELECIONADA:
      if (debounce(tempoAtual)) {
        if (!digitalRead(btnStartPin)) {
          estadoAtual = MONITORANDO;
          digitalWrite(ledPin, HIGH);
          mostraMonitoramento();
        }
        if (!digitalRead(btnVoltarPin)) {
          estadoAtual = SELECAO_PISTA;
          pistaAtual = 1;
          mostraTelaSelecao();
        }
      }
      break;
      
    case MONITORANDO:
      if (debounce(tempoAtual)) {
        if (!digitalRead(btnResetPin)) {
          estadoAtual = SELECAO_PISTA;
          pistaAtual = 1;
          digitalWrite(ledPin, LOW);
          mostraTelaSelecao();
        }
        if (!digitalRead(btnVoltarPin)) {
          estadoAtual = PISTA_SELECIONADA;
          digitalWrite(ledPin, LOW);
          mostraPistaSelecionada();
        }
      }
      
      // Lê potenciômetro (simula vibrações) e mostra no display
      int valorVibracao = analogRead(potPin);
      atualizaVibracao(valorVibracao);
      
      break;
  }
}

bool debounce(unsigned long tempoAtual) {
  if (tempoAtual - ultimoDebounce > debounceDelay) {
    ultimoDebounce = tempoAtual;
    return true;
  }
  return false;
}

void mostraTelaSelecao() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Selecione a pista");
  lcd.setCursor(0, 1);
  lcd.print("Pressione para");
}

void mostraPistaSelecionada() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Pista ");
  lcd.print(pistaAtual);
  lcd.print(" selecionada");
  lcd.setCursor(0, 1);
  lcd.print("Start ou Voltar");
}

void mostraMonitoramento() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Pista ");
  lcd.print(pistaAtual);
  lcd.print(" - Monitor");
}

void atualizaVibracao(int valor) {
  // Converte valor do potenciômetro (0-4095) para porcentagem (0-100)
  int porcentagem = map(valor, 0, 4095, 0, 100);
  
  // Mostra no display
  lcd.setCursor(0, 1);
  lcd.print("Vibracao: ");
  lcd.print(porcentagem);
  lcd.print("%   ");
  
  // Opcional: pisca LED com intensidade baseada na vibração
  if (porcentagem > 50) {
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(ledPin, LOW);
  }
}
