#include <SoftwareSerial.h>
#include <DFRobotDFPlayerMini.h>

// ========================================
// DFPLAYER MINI
// ========================================

SoftwareSerial mp3Serial(8, 12);
DFRobotDFPlayerMini mp3;

// ========================================
// MOTORES
// ========================================

const int IN1 = 6;  // Motor 1 - Agudo
const int IN2 = 2;  // Motor 2 - Agudo
const int IN3 = 3;  // Motor 3 - Grave
const int IN4 = 4;  // Motor 4 - Grave
const int IN5 = 5;  // Motor 5 - Agudo

// PWM
const int ENAB = 9;  // IN1 + IN2
const int ENCD = 10; // IN3 + IN4
const int ENE  = 11; // IN5

// ========================================
// MSGEQ7
// ========================================

const int AUDIO_OUT = A0;
const int RESET_PIN = 7;
const int STROBE_PIN = 13;

int bandas[7];

// ========================================
// AJUSTES DE SENSIBILIDADE
// ========================================

// Ajuste depois de testar o sinal real.
const int LIMIAR = 25;
const int NIVEL_MAXIMO = 450;

// Peso dos canais
const float PESO_MEDIO = 0.35;

// Suavizacao
float graveSuave = 0;
float medioSuave = 0;
float agudoSuave = 0;

// ========================================
// LEITURA DAS 7 FREQUENCIAS
// ========================================

void lerFrequencias() {

  digitalWrite(RESET_PIN, HIGH);
  delayMicroseconds(5);

  digitalWrite(RESET_PIN, LOW);

  for (int i = 0; i < 7; i++) {

    digitalWrite(STROBE_PIN, LOW);
    delayMicroseconds(40);

    bandas[i] = analogRead(AUDIO_OUT);

    digitalWrite(STROBE_PIN, HIGH);
    delayMicroseconds(5);
  }
}

// ========================================
// MEDIA DAS BANDAS
// ========================================

float mediaBandas(int inicio, int fim) {

  float soma = 0;

  for (int i = inicio; i <= fim; i++) {
    soma += bandas[i];
  }

  return soma / (fim - inicio + 1);
}

// ========================================
// CONVERSAO PARA PWM
// ========================================

int converterPWM(float valor) {

  valor -= LIMIAR;

  if (valor < 0) valor = 0;

  valor = constrain(valor, 0, NIVEL_MAXIMO);

  return map((int)valor, 0, NIVEL_MAXIMO, 0, 255);
}

// ========================================
// SUAVIZACAO
// ========================================

float suavizar(float anterior, float atual) {

  if (atual > anterior) {
    return anterior * 0.35 + atual * 0.65;
  }

  return anterior * 0.75 + atual * 0.25;
}

// ========================================
// CONFIGURACAO
// ========================================

void setup() {

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(IN5, OUTPUT);

  pinMode(ENAB, OUTPUT);
  pinMode(ENCD, OUTPUT);
  pinMode(ENE, OUTPUT);

  pinMode(RESET_PIN, OUTPUT);
  pinMode(STROBE_PIN, OUTPUT);

  digitalWrite(STROBE_PIN, HIGH);
  digitalWrite(RESET_PIN, LOW);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, HIGH);
  digitalWrite(IN5, HIGH);

  analogWrite(ENAB, 0);
  analogWrite(ENCD, 0);
  analogWrite(ENE, 0);

  mp3Serial.begin(9600);

  delay(1000);

  if (!mp3.begin(mp3Serial)) {
    while (true) {
      analogWrite(ENAB, 0);
      analogWrite(ENCD, 0);
      analogWrite(ENE, 0);
    }
  }

  mp3.volume(22);

  delay(500);

  mp3.playMp3Folder(1);
}

// ========================================
// LOOP PRINCIPAL
// ========================================

void loop() {

  lerFrequencias();

  // GRAVES: 63 Hz e 160 Hz
  float grave = mediaBandas(0, 1);

  // MEDIOS: 400 Hz e 1 kHz
  float medio = mediaBandas(2, 3);

  // AGUDOS: 2.5 kHz, 6.25 kHz e 16 kHz
  float agudo = mediaBandas(4, 6);

  // Intensidades independentes
  int pwmGrave = converterPWM(grave);
  int pwmMedio = converterPWM(medio);
  int pwmAgudo = converterPWM(agudo);

  // Mistura dos medios nos dois grupos
  float graveFinal = pwmGrave + (pwmMedio * PESO_MEDIO);
  float agudoFinal = pwmAgudo + (pwmMedio * PESO_MEDIO);

  graveFinal = constrain(graveFinal, 0, 255);
  agudoFinal = constrain(agudoFinal, 0, 255);

  // Suavizacao das vibracoes
  graveSuave = suavizar(graveSuave, graveFinal);
  medioSuave = suavizar(medioSuave, pwmMedio);
  agudoSuave = suavizar(agudoSuave, agudoFinal);

  // MOTORES GRAVES: IN3 + IN4
  analogWrite(ENCD, (int)graveSuave);

  // MOTORES AGUDOS: IN1 + IN2
  analogWrite(ENAB, (int)agudoSuave);

  // MOTOR 5: AGUDO INDEPENDENTE
  analogWrite(ENE, pwmAgudo);
}
