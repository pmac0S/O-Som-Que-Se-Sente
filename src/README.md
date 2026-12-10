# Código-fonte — Bancada Rítmica

## Visão geral

O firmware da Bancada Rítmica foi desenvolvido em C/C++
para a plataforma Arduino.

Seu objetivo é transformar diferentes frequências sonoras
em estímulos táteis por meio de cinco motores vibratórios,
possibilitando uma experiência sensorial da música.

## Código-fonte

- [bancada_ritmica.ino](bancada_ritmica/bancada_ritmica.ino)

## Tecnologias utilizadas

- Arduino Uno
- C/C++
- Arduino IDE
- DFPlayer Mini
- MSGEQ7
- PWM (Pulse Width Modulation)
- Comunicação serial UART
- Motores vibratórios
- Drivers de potência

## Bibliotecas

| Biblioteca | Finalidade |
|---|---|
| SoftwareSerial.h | Comunicação serial por pinos digitais |
| DFRobotDFPlayerMini.h | Controle da reprodução musical |

## Funcionamento do sistema

1. O Arduino inicializa o módulo de reprodução MP3.
2. O DFPlayer recebe o comando para reproduzir a música.
3. O MSGEQ7 separa o sinal sonoro em sete bandas.
4. O Arduino realiza a leitura analógica dessas bandas.
5. As frequências são agrupadas em graves, médios e agudos.
6. As intensidades são convertidas em valores PWM.
7. Os sinais são suavizados conforme o grupo de motores.
8. Os motores produzem estímulos vibratórios.

## Bandas de frequência

| Frequência | Categoria |
|---|---|
| 63 Hz | Grave |
| 160 Hz | Grave |
| 400 Hz | Médio |
| 1 kHz | Médio |
| 2,5 kHz | Agudo |
| 6,25 kHz | Agudo |
| 16 kHz | Agudo |

## Mapeamento dos pinos

| Pino | Variável | Função |
|---|---|---|
| D2 | IN2 | Controle declarado do motor 2 |
| D3 | IN3 | Controle declarado do motor 3 |
| D4 | IN4 | Controle declarado do motor 4 |
| D5 | IN5 | Controle declarado do motor 5 |
| D6 | IN1 | Controle declarado do motor 1 |
| D7 | RESET_PIN | Reset do MSGEQ7 |
| D8 | RX | Recepção serial |
| D9 | ENAB | PWM dos motores 1 e 2 |
| D10 | ENCD | PWM dos motores 3 e 4 |
| D11 | ENE | PWM do motor 5 |
| D12 | TX | Transmissão serial |
| D13 | STROBE_PIN | Seleção das bandas |
| A0 | AUDIO_OUT | Leitura analógica |

## Distribuição dos motores

| Motor | Categoria | PWM |
|---|---|---|
| Motor 1 | Agudos + contribuição dos médios | D9 |
| Motor 2 | Agudos + contribuição dos médios | D9 |
| Motor 3 | Graves + contribuição dos médios | D10 |
| Motor 4 | Graves + contribuição dos médios | D10 |
| Motor 5 | Agudos independentes | D11 |

## Parâmetros de processamento

| Parâmetro | Valor |
|---|---|
| LIMIAR | 25 |
| NIVEL_MAXIMO | 450 |
| PESO_MEDIO | 0.35 |
| Volume do DFPlayer | 22 |
| Comunicação serial | 9600 baud |
| Intervalo PWM | 0 a 255 |

## Funções do código

### lerFrequencias()

Realiza a leitura das sete bandas de frequência
disponibilizadas pelo MSGEQ7.

### mediaBandas()

Calcula a média das intensidades de um conjunto de bandas.

### converterPWM()

Aplica um limiar de sensibilidade e converte os valores
analógicos em intensidades PWM entre 0 e 255.

### suavizar()

Aplica uma suavização assimétrica, permitindo uma resposta
mais rápida ao aumento da intensidade e uma redução gradual.

### setup()

Configura os pinos, inicializa a comunicação serial,
verifica o módulo MP3 e solicita a reprodução da música.

### loop()

Realiza continuamente a leitura das frequências,
o processamento dos sinais e a atualização dos motores.

## Instalação

1. Instale a Arduino IDE.
2. Instale a biblioteca DFRobotDFPlayerMini.
3. Abra o arquivo bancada_ritmica.ino.
4. Selecione a placa Arduino Uno.
5. Selecione a porta correspondente.
6. Prepare o cartão microSD.
7. Adicione o arquivo /MP3/0001.mp3.
8. Confira as conexões e a alimentação do circuito.
9. Compile e carregue o código no Arduino.

## Limitações e observações

- A fita LED não é controlada pelo firmware apresentado.
- O motor 5 recebe PWM sem suavização.
- A variável medioSuave é calculada, mas não é utilizada
  diretamente nas saídas.
- Os parâmetros de sensibilidade podem exigir calibração.
- O mapeamento apresentado foi extraído do código-fonte.
- As conexões físicas e os drivers devem ser verificados
  antes da reprodução do circuito.
- A compilação e a execução não foram verificadas durante
  esta etapa de documentação.

## Referências

- [Arduino](https://www.arduino.cc/)
- [Arduino IDE](https://www.arduino.cc/en/software/)
- [DFRobotDFPlayerMini](https://github.com/DFRobot/DFRobotDFPlayerMini)
- [SoftwareSerial](https://docs.arduino.cc/learn/built-in-libraries/software-serial/)

---

Projeto O Som que se Sente — Bancada Rítmica.

CESAR School — Projetos 1.
