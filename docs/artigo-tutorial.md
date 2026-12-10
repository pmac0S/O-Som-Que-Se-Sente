<div align="center">

<img src="../images/logo.svg" width="280" alt="Bancada Rítmica">

# O Som que se Sente

## Artigo tutorial — Construção de uma Bancada Rítmica

CESAR School | Projetos 1 | 2026

[Voltar ao README](../README.md)

</div>

---

## Resumo

Este artigo apresenta o processo de desenvolvimento e
construção da Bancada Rítmica, um protótipo multissensorial
desenvolvido na disciplina de Projetos 1 da CESAR School.

O dispositivo combina estímulos táteis, visuais e sonoros
por meio de cinco motores vibratórios reaproveitados de
controles de Xbox, iluminação LED e um sistema eletrônico
controlado por Arduino Uno.

O firmware utiliza um analisador de frequências MSGEQ7
para identificar diferentes bandas sonoras e convertê-las
em intensidades de vibração por meio de sinais PWM.

A proposta explora a acessibilidade musical por meio da
integração entre tecnologia, design, eletrônica,
programação e prototipagem física.

**Palavras-chave:** acessibilidade, música, Arduino,
MSGEQ7, PWM, vibração, prototipagem e tecnologia assistiva.

---

## 1. Introdução

A música pode ser percebida de diferentes maneiras,
não se limitando exclusivamente à audição. Vibrações
mecânicas e estímulos luminosos podem complementar
a percepção de elementos musicais.

O projeto O Som que se Sente propõe a construção de
uma Bancada Rítmica que possibilita uma experiência
multissensorial, explorando diferentes formas de
interação com a música.

Este tutorial documenta os materiais, as dimensões,
os componentes eletrônicos, o código-fonte e as
etapas de desenvolvimento do protótipo.

## 2. Objetivos

- Explorar alternativas de percepção musical.
- Promover a acessibilidade por meio da tecnologia.
- Integrar estímulos táteis, visuais e sonoros.
- Desenvolver um protótipo físico funcional.
- Explorar o processamento de frequências sonoras.
- Documentar o processo de construção.
- Facilitar futuros estudos e aprimoramentos.

## 3. Materiais e componentes

### 3.1. Estrutura física

| Material | Finalidade |
|---|---|
| MDF | Construção da estrutura |
| EVA | Revestimento dos suportes de braço |
| Tinta preta | Acabamento visual |

### 3.2. Componentes eletrônicos

| Componente | Quantidade | Finalidade |
|---|---|---|
| Arduino Uno | 1 | Controle e processamento |
| MSGEQ7 | 1 | Análise de frequências sonoras |
| Ponte H HW-095 | 3 | Acionamento dos motores |
| Motores vibratórios de Xbox | 5 | Estímulos táteis |
| Fita LED | 1 | Estímulos visuais |
| Protoboard | Não registrada | Montagem do circuito |
| Jumpers | Diversos | Conexões elétricas |

### 3.3. Sistema de áudio

| Componente | Finalidade |
|---|---|
| Serial MP3 Player | Reprodução musical |
| Cartão microSD | Armazenamento das músicas |
| Amplificador | Amplificação do sinal sonoro |
| Alto-falante | Reprodução sonora |
| Conector P2 | Conexão de áudio |

### 3.4. Alimentação elétrica

| Componente | Finalidade |
|---|---|
| Power bank | Alimentação portátil |
| Suporte para bateria de 9 V | Conexão da bateria ao circuito |

A relação detalhada dos componentes está disponível em:

- [Lista de componentes e materiais](../hardware/componentes.md)

> Algumas quantidades, especificações elétricas e modelos
> exatos não foram confirmados durante a documentação.
> A lista não substitui uma especificação elétrica completa.

## 4. Ferramentas e tecnologias

O desenvolvimento e a documentação do projeto envolvem:

- Arduino Uno;
- Arduino IDE;
- C/C++;
- Comunicação serial UART;
- Modulação por largura de pulso (PWM);
- Processamento de frequências sonoras;
- Eletrônica;
- Prototipagem física;
- Design de produto;
- Acessibilidade;
- HTML5, CSS3 e JavaScript;
- Three.js;
- Git e GitHub;
- ChatGPT como ferramenta auxiliar de documentação
  e reconstrução tridimensional.

O Arduino Uno é responsável pelo processamento e
controle eletrônico do protótipo.

HTML, CSS, JavaScript e Three.js foram utilizados
posteriormente na construção da representação
tridimensional interativa.

## 5. Reconstrução tridimensional

Após a fabricação do protótipo físico, foi desenvolvida
uma representação tridimensional interativa da bancada,
utilizando suas fotografias e dimensões reais como
referências.

O modelo foi desenvolvido com HTML, CSS, JavaScript
e Three.js, com auxílio do ChatGPT.

Seu objetivo é facilitar a visualização da estrutura,
das proporções e da organização geral dos componentes.

<div align="center">

<img src="../images/photo-2026-11-30-15-37-14-2.jpg" width="45%">
<img src="../images/photo-2026-11-30-15-37-14.jpg" width="45%">

<p><em>Registros de referência do desenvolvimento.</em></p>

</div>

### Modelo 3D interativo

- [Acessar modelo 3D](https://pmac0s.github.io/O-Som-Que-Se-Sente/models/)
- [Documentação do modelo](../models/README.md)

> A reconstrução possui finalidade ilustrativa e não
> substitui um desenho técnico de fabricação.
> Sua visualização depende do suporte a WebGL.

## 6. Dimensões da estrutura

| Característica | Dimensão |
|---|---|
| Largura | 50 cm |
| Profundidade | 40 cm |
| Altura frontal | 22 cm |
| Altura traseira | 43 cm |
| Tampa superior | 50 × 45 cm |
| Diferença de altura | 21 cm |
| Inclinação aproximada | 27,7° |

A diferença entre as alturas frontal e traseira
proporciona uma superfície superior inclinada.

Considerando uma profundidade horizontal de 40 cm
e uma diferença de altura de 21 cm:

    Inclinação = arctan(21 / 40)
    Inclinação ≈ 27,7°

A inclinação apresentada é uma estimativa geométrica.

A espessura das chapas e as dimensões dos recortes
internos não foram registradas nesta documentação.

## 7. Construção da estrutura física

### Etapa 1 — Planejamento

Definir as dimensões da bancada e o espaço necessário
para acomodar os componentes eletrônicos.

### Etapa 2 — Preparação do MDF

Preparar as peças de MDF conforme as dimensões
da estrutura.

Antes do corte, considerar a espessura das chapas
e o método de fixação.

### Etapa 3 — Montagem da estrutura

Organizar as peças para formar a base, as laterais,
a parte frontal, a parte traseira e a superfície
superior inclinada.

<div align="center">

<img src="../images/photo-2026-12-01-11-05-59.jpg" width="30%">
<img src="../images/photo-2026-12-10-14-59-27-3.jpg" width="30%">
<img src="../images/photo-2026-12-10-14-59-27.jpg" width="30%">

<p><em>Registros da construção da estrutura física.</em></p>

</div>

### Etapa 4 — Suportes de braço

Preparar a superfície de interação tátil e utilizar
EVA como revestimento, proporcionando maior conforto
durante o contato com a bancada.

<div align="center">

<img src="../images/photo-2026-12-10-13-58-01.jpg" width="45%">
<img src="../images/photo-2026-12-10-14-59-27-2.jpg" width="45%">

</div>

### Etapa 5 — Acabamento

Realizar o acabamento da estrutura em MDF com pintura
preta e instalar os elementos de iluminação LED.

## 8. Sistema eletrônico

### 8.1. Arduino Uno

O Arduino Uno é responsável pela leitura dos sinais
do analisador de frequências, pelo processamento
dos dados e pelo controle dos motores vibratórios.

| Especificação | Informação |
|---|---|
| Placa | Arduino Uno |
| Revisão provável | R3 |
| Microcontrolador esperado | ATmega328P |
| Frequência esperada | 16 MHz |
| Tensão lógica esperada | 5 V |

A revisão física da placa não foi confirmada.

### 8.2. Ponte H HW-095

A ponte H atua como estágio de potência para o
acionamento dos motores vibratórios.

Os sinais de controle do Arduino comandam os
drivers, permitindo variar a intensidade de
acionamento dos motores.

O protótipo utiliza três módulos de ponte H HW-095
para o acionamento dos cinco motores vibratórios.

O mapeamento completo das conexões físicas não foi
registrado nesta documentação.

### 8.3. Protoboard e jumpers

A protoboard e os jumpers permitem organizar
as conexões elétricas durante o desenvolvimento
do circuito.

<div align="center">

<img src="../images/photo-2026-12-10-13-23-09.jpg" width="30%">
<img src="../images/photo-2026-12-10-13-27-50-2.jpg" width="30%">
<img src="../images/photo-2026-12-10-13-27-50.jpg" width="30%">

<p><em>Registros da montagem eletrônica.</em></p>

</div>

### 8.4. MSGEQ7

O MSGEQ7 é um circuito integrado que permite
analisar a intensidade de sete bandas de
frequência de um sinal sonoro.

| Banda | Frequência | Categoria |
|---|---|---|
| 1 | 63 Hz | Grave |
| 2 | 160 Hz | Grave |
| 3 | 400 Hz | Médio |
| 4 | 1 kHz | Médio |
| 5 | 2,5 kHz | Agudo |
| 6 | 6,25 kHz | Agudo |
| 7 | 16 kHz | Agudo |

O Arduino realiza a leitura sequencial dessas
bandas por meio de uma entrada analógica e
dos sinais digitais RESET e STROBE.

Os valores obtidos são agrupados em graves,
médios e agudos.

## 9. Sistema vibratório

O protótipo utiliza cinco motores vibratórios
reaproveitados de controles de Xbox.

Esses motores produzem vibrações mecânicas
por meio da rotação de massas excêntricas.

As vibrações são transmitidas à superfície
de interação da bancada, permitindo que
o usuário perceba estímulos táteis.

### 9.1. Distribuição funcional dos motores

| Motor | Frequências processadas | PWM |
|---|---|---|
| Motor 1 | Agudos e contribuição dos médios | D9 |
| Motor 2 | Agudos e contribuição dos médios | D9 |
| Motor 3 | Graves e contribuição dos médios | D10 |
| Motor 4 | Graves e contribuição dos médios | D10 |
| Motor 5 | Agudos independentes | D11 |

### 9.2. Modulação PWM

PWM significa Pulse Width Modulation, ou
modulação por largura de pulso.

Essa técnica permite variar o ciclo de trabalho
do sinal de controle dos motores.

O firmware utiliza valores entre 0 e 255.

| PWM | Ciclo de trabalho aproximado |
|---|---|
| 0 | 0% |
| 64 | 25% |
| 128 | 50% |
| 191 | 75% |
| 255 | 100% |

Esses valores representam o comando elétrico,
não uma medição direta da intensidade física
da vibração.

### 9.3. Processamento das frequências

As frequências médias contribuem com 35%
de seu valor PWM nos grupos de graves e agudos.

    Grave final = PWM grave + PWM médio × 0,35

    Agudo final = PWM agudo + PWM médio × 0,35

Os valores resultantes são limitados ao
intervalo de 0 a 255.

Os motores representam a intensidade das bandas
sonoras, não reproduzindo diretamente suas
frequências acústicas originais.

## 10. Sistema visual

A fita LED complementa a experiência
multissensorial por meio de estímulos luminosos.

Além da função visual, a iluminação contribui
para a identidade estética do protótipo.

O firmware disponibilizado não contém
instruções de controle da fita LED.

Portanto, o método de acionamento e uma eventual
sincronização da iluminação com a música não
podem ser determinados a partir desse código.

## 11. Sistema sonoro

O sistema utiliza um Serial MP3 Player para
reproduzir músicas armazenadas em cartão microSD.

O firmware emprega a biblioteca
DFRobotDFPlayerMini para controlar a reprodução
por comunicação serial.

| Parâmetro | Valor |
|---|---|
| Comunicação | UART |
| Velocidade | 9600 baud |
| Volume configurado | 22 |
| Faixa solicitada | 1 |
| RX do Arduino | D8 |
| TX do Arduino | D12 |

O código solicita a reprodução da primeira
faixa da pasta MP3.

Para módulos compatíveis com essa biblioteca,
a organização esperada do arquivo é:

    /MP3/0001.mp3

O modelo físico exato do Serial MP3 Player
e suas conexões de áudio não foram confirmados.

A compatibilidade entre o módulo instalado e
a biblioteca utilizada deve ser verificada
antes de reproduzir o circuito.

## 12. Alimentação elétrica

Entre os componentes de alimentação registrados
estão o power bank e o suporte para bateria de 9 V.

A distribuição de energia entre o Arduino,
os motores, a iluminação e o sistema de áudio
não foi detalhada nesta documentação.

> Atenção: os motores não devem ser alimentados
> diretamente pelos pinos digitais do Arduino.
> As tensões, correntes e capacidades das fontes
> e dos drivers devem ser verificadas antes
> de qualquer montagem elétrica.

## 13. Diagrama funcional do circuito

O diagrama funcional representa o fluxo de
reprodução, análise e processamento do áudio
até a geração de estímulos vibratórios.

```mermaid
flowchart TD
    A[Cartão microSD] --> B[Serial MP3 Player]
    B --> C[Saída sonora]
    B --> D[MSGEQ7]
    D --> E[Arduino Uno]
    E --> F[Processamento das frequências]
    F --> G[Graves]
    F --> H[Médios]
    F --> I[Agudos]
    G --> J[PWM D10]
    H --> J
    H --> K[PWM D9]
    I --> K
    I --> L[PWM D11]
    J --> M[Estágio de potência]
    K --> N[Estágio de potência]
    L --> O[Estágio de potência]
    M --> P[Motores 3 e 4]
    N --> Q[Motores 1 e 2]
    O --> R[Motor 5]
    P --> S[Estímulos táteis]
    Q --> S
    R --> S
```

Os estágios de potência representam funções
do circuito, não a quantidade de placas
utilizadas fisicamente.

### Documentação complementar

- [Documentação do hardware](../hardware/README.md)
- [Lista de componentes](../hardware/componentes.md)
- [Diagrama funcional](../hardware/diagrama-funcional.md)

> O diagrama representa a arquitetura funcional
> do sistema e não substitui um esquemático
> elétrico completo de montagem.

## 14. Programação do Arduino

O firmware original foi desenvolvido em C/C++
para a plataforma Arduino.

### 14.1. Código-fonte

- [Código original do Arduino](../src/bancada_ritmica/bancada_ritmica.ino)
- [Documentação técnica do firmware](../src/README.md)

### 14.2. Bibliotecas

| Biblioteca | Finalidade |
|---|---|
| SoftwareSerial.h | Comunicação serial |
| DFRobotDFPlayerMini.h | Controle da reprodução musical |

### 14.3. Mapeamento dos pinos

| Pino | Variável | Função declarada |
|---|---|---|
| D2 | IN2 | Motor 2 |
| D3 | IN3 | Motor 3 |
| D4 | IN4 | Motor 4 |
| D5 | IN5 | Motor 5 |
| D6 | IN1 | Motor 1 |
| D7 | RESET_PIN | Reset do MSGEQ7 |
| D8 | RX | Recepção serial |
| D9 | ENAB | PWM dos motores 1 e 2 |
| D10 | ENCD | PWM dos motores 3 e 4 |
| D11 | ENE | PWM do motor 5 |
| D12 | TX | Transmissão serial |
| D13 | STROBE_PIN | Seleção das bandas |
| A0 | AUDIO_OUT | Leitura analógica |

O mapeamento foi extraído do código-fonte,
não de uma inspeção das conexões físicas.

### 14.4. Parâmetros de sensibilidade

| Parâmetro | Valor |
|---|---|
| LIMIAR | 25 |
| NIVEL_MAXIMO | 450 |
| PESO_MEDIO | 0,35 |
| PWM mínimo | 0 |
| PWM máximo | 255 |

### 14.5. Funções do firmware

| Função | Responsabilidade |
|---|---|
| lerFrequencias() | Leitura das sete bandas |
| mediaBandas() | Cálculo da média das bandas |
| converterPWM() | Conversão dos valores em PWM |
| suavizar() | Suavização das intensidades |
| setup() | Inicialização do sistema |
| loop() | Processamento contínuo |

### 14.6. Suavização das vibrações

O algoritmo utiliza uma suavização assimétrica.

Quando a intensidade aumenta, o novo valor
contribui com 65% do resultado.

Quando diminui, o novo valor contribui
com 25% do resultado.

Essa abordagem permite uma resposta mais rápida
ao aumento da intensidade e uma redução gradual.

O motor 5 recebe o PWM dos agudos diretamente,
sem essa suavização.

### 14.7. Instalação do firmware

1. Instalar a Arduino IDE.
2. Instalar a biblioteca DFRobotDFPlayerMini.
3. Abrir o arquivo bancada_ritmica.ino.
4. Selecionar a placa Arduino Uno.
5. Selecionar a porta correspondente.
6. Preparar o cartão microSD conforme o módulo.
7. Verificar a compatibilidade do módulo MP3.
8. Conferir as conexões e a alimentação.
9. Compilar e carregar o firmware.

O código original foi preservado.

Sua compilação e execução não foram verificadas
durante esta etapa de documentação.

## 15. Integração dos componentes

A integração consiste na organização dos
componentes eletrônicos no interior da estrutura
física e na conexão dos diferentes sistemas.

<div align="center">

<img src="../images/photo-2026-12-10-15-32-27.jpg" width="45%">
<img src="../images/photo-2026-12-10-15-32-28.jpg" width="45%">

<p><em>Registros do interior da bancada.</em></p>

</div>

## 16. Testes e validação

Segundo a confirmação da equipe, a versão
final do protótipo encontra-se funcional.

Para uma avaliação técnica mais detalhada,
recomenda-se registrar os seguintes testes:

| Teste | Critério de verificação |
|---|---|
| Estrutura | Estabilidade física |
| Motores | Funcionamento dos cinco motores |
| Iluminação | Funcionamento da fita LED |
| Áudio | Reprodução sonora |
| Frequências | Resposta aos graves, médios e agudos |
| Sincronização | Correspondência entre áudio e vibração |
| Alimentação | Estabilidade elétrica |
| Usabilidade | Interação com os suportes de braço |

Os resultados quantitativos individuais
não foram registrados nesta documentação.

Os registros fotográficos e audiovisuais
podem ser consultados no README principal.

- [Galeria de registros do projeto](../README.md)

## 17. Resultado final

A Bancada Rítmica integra estímulos táteis,
visuais e sonoros em uma estrutura física
construída em MDF.

O protótipo demonstra a aplicação conjunta
de conhecimentos de programação, eletrônica,
design e prototipagem no desenvolvimento
de uma proposta de acessibilidade musical.

<div align="center">

<img src="../images/photo-2026-12-10-15-15-14-2.jpg" width="45%">
<img src="../images/photo-2026-12-10-15-15-14-3.jpg" width="45%">

<p><em>Versão final da Bancada Rítmica.</em></p>

</div>

## 18. Limitações e possibilidades de aprimoramento

### Limitações

- Ausência de um esquemático elétrico completo.
- Identificação exata do módulo MP3 não confirmada.
- Ausência de controle da iluminação no firmware.
- Ausência de resultados quantitativos de validação.
- Reconstrução tridimensional de caráter ilustrativo.
- Necessidade de avaliação sistemática com o público-alvo.

### Possibilidades de aprimoramento

- Aprimoramento da sincronização dos estímulos.
- Organização interna dos componentes.
- Desenvolvimento de uma estrutura modular.
- Personalização da intensidade das vibrações.
- Calibração da sensibilidade das frequências.
- Avaliação da experiência com o público-alvo.
- Ampliação das possibilidades de interação musical.
- Desenvolvimento de documentação elétrica detalhada.

## 19. Conclusão

O projeto O Som que se Sente explora a tecnologia
como instrumento de acessibilidade e interação musical.

A construção da Bancada Rítmica possibilitou integrar
diferentes conhecimentos acadêmicos em um protótipo
físico multissensorial.

O processamento de frequências sonoras e sua conversão
em estímulos vibratórios demonstram uma possibilidade
de interação com elementos musicais para além da audição.

A documentação busca preservar o processo de
desenvolvimento e facilitar futuros estudos,
avaliações e aprimoramentos.

## 20. Referências técnicas complementares

- [Documentação oficial do Arduino](https://docs.arduino.cc/)
- [Arduino Uno R3](https://docs.arduino.cc/hardware/uno-rev3/)
- [Arduino IDE](https://www.arduino.cc/en/software/)
- [SoftwareSerial](https://docs.arduino.cc/learn/built-in-libraries/software-serial/)
- [DFRobotDFPlayerMini](https://github.com/DFRobot/DFRobotDFPlayerMini)
- [Three.js](https://threejs.org/)
- [Mermaid](https://mermaid.js.org/)
- [Git](https://git-scm.com/)
- [GitHub](https://github.com/)
- [ChatGPT](https://chatgpt.com/)
- [CESAR School](https://www.cesar.school/)

## 21. Equipe

O Som que se Sente é um projeto interdisciplinar
desenvolvido por estudantes dos cursos de Ciência
da Computação e Design da CESAR School.

- **Instituição:** CESAR School
- **Cursos:** Ciência da Computação e Design
- **Disciplina:** Projetos 1
- **Semestre:** 2026.2

### 21.1. Integrantes

- Achilles Santos Rodriguez
- Bruno Henrique Leite Braga
- Gabriel Dias Pinto de Souza
- Júlia Gonçalves Gomes
- Luciano Gabriel de Oliveira Sales
- Nina Cavalcante de Albuquerque Oliveira
- Pedro Miguel de Ataide Costa
- Sofia Moraes Bento

---

<div align="center">

**O SOM QUE SE SENTE**

Tecnologia, música e acessibilidade.

CESAR School — 2026

[Voltar ao README](../README.md)

</div>
