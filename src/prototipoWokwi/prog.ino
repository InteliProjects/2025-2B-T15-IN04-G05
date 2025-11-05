/**
 * Firmware do Protótipo Físico - Sistema IoT para Aquisição de Dados de Squeak and Rattle
 * 
 * Este código implementa a lógica de controle do sistema embarcado utilizando ESP32,
 * incluindo leitura de sensores (potenciômetro e botões), controle de saídas (LED e LCD),
 * e interface de seleção de pista para simulação de testes de vibração.
 * 
 * Componentes principais:
 * - ESP32 DevKit C v4 (microcontrolador)
 * - Display LCD 16x2 via I2C (endereço 0x27)
 * - Potenciômetro 10kΩ (simula vibração)
 * - LED vermelho (indicador de limiar)
 * - Dois botões pushbutton (navegação e seleção)
 */

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Inicialização do display LCD com endereço I2C 0x27, 16 colunas e 2 linhas
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Definição dos pinos GPIO do ESP32
const int ledPin = 25;           // Pino do LED vermelho (saída digital)
const int buttonNxt = 23;        // Pino do botão Next (entrada digital com pull-up)
const int buttonSelect = 19;     // Pino do botão Select (entrada digital com pull-up)
const int potPin = 34;           // Pino analógico do potenciômetro (ADC)

// Configuração do limiar de acionamento do LED
const int potThreshold = 2000;   // Valor de leitura analógica (0-4095) que aciona o LED

// Variáveis de controle do estado do sistema
int pistaAtual = 0;              // Índice da pista atual (0 = Paralelepípedo, 1 = Terra, 2 = Lisa)
bool pistaSelecionada = false;   // Flag que indica se uma pista foi selecionada

// Array com os nomes das pistas disponíveis para teste
String pistas[] = {"Paralelepípedo", "Terra", "Lisa"};
const int numPistas = 3;

/**
 * Função de inicialização do sistema
 * Configura pinos, display LCD e exibe mensagem inicial
 */
void setup() {
  // Inicialização do display LCD
  lcd.init();
  lcd.backlight();
  lcd.clear();
  
  // Configuração dos pinos como entrada ou saída
  pinMode(ledPin, OUTPUT);           // LED como saída
  pinMode(buttonNxt, INPUT_PULLUP); // Botão Next com pull-up interno
  pinMode(buttonSelect, INPUT_PULLUP); // Botão Select com pull-up interno
  
  // Exibição da mensagem inicial no LCD
  lcd.setCursor(0, 0);
  lcd.print("Selecao de pista");
  delay(200);
  mostrarPista(); // Exibe a primeira pista na lista
}

/**
 * Loop principal do sistema
 * Executa continuamente leitura de sensores e controle de saídas
 */
void loop() {
  // Leitura do potenciômetro e controle do LED
  // O potenciômetro simula variações de vibração (valores de 0 a 4095)
  int potValue = analogRead(potPin);
  
  // Aciona o LED quando o valor do potenciômetro ultrapassa o limiar
  if (potValue > potThreshold) {
    digitalWrite(ledPin, HIGH);  // LED acende (indicando vibração acima do limiar)
  } else {
    digitalWrite(ledPin, LOW);   // LED apaga (vibração abaixo do limiar)
  }
  
  // Controle da interface de seleção de pista
  if (!pistaSelecionada) {
    // Modo de navegação: permite escolher entre as pistas
    if (digitalRead(buttonNxt) == LOW) {
      // Avança para a próxima pista (ciclo circular)
      pistaAtual = (pistaAtual + 1) % numPistas;
      mostrarPista(); // Atualiza o display com a nova pista
      delay(200);     // Delay para evitar múltiplos registros (debounce)
    }
    
    if (digitalRead(buttonSelect) == LOW) {
      // Confirma a seleção da pista atual
      pistaSelecionada = true;
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Pista:");
      lcd.setCursor(0, 1);
      lcd.print(pistas[pistaAtual]);
      delay(200);
    }
  } else {
    // Modo de teste: pista já selecionada
    // Pressionar ambos os botões simultaneamente retorna ao menu de seleção
    if (digitalRead(buttonNxt) == LOW && digitalRead(buttonSelect) == LOW) {
      pistaSelecionada = false;
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Selecao de pista");
      delay(200);
      mostrarPista();
    }
  }
}

/**
 * Função para exibir a pista atual no display LCD
 * Mostra "Escolha:" na primeira linha e o nome da pista na segunda linha
 */
void mostrarPista() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Escolha:");
  lcd.setCursor(0, 1);
  lcd.print(pistas[pistaAtual]);
}
  