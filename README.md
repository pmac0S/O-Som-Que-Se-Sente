
<div align="center">

<img src="images/logo.svg" alt="O Som que se Sente" width="280">

# O SOM QUE SE SENTE

### Bancada Rítmica

**Tecnologia, música e acessibilidade.**

![Arduino](https://img.shields.io/badge/Arduino-00878F?style=for-the-badge&logo=arduino&logoColor=white)
![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Hardware](https://img.shields.io/badge/Hardware-E67E22?style=for-the-badge)
![Acessibilidade](https://img.shields.io/badge/Acessibilidade-7356BF?style=for-the-badge)
![CESAR School](https://img.shields.io/badge/CESAR%20School-FF6600?style=for-the-badge)
![Status](https://img.shields.io/badge/Protótipo-Funcional-2EA44F?style=for-the-badge)

Projeto desenvolvido na disciplina de Projetos 1
CESAR School — 2026.2

</div>

---

## Sumário

## Sumário

- [Sobre o projeto](#sobre-o-projeto)
- [Problemática](#problemática)
- [Objetivos](#objetivos)
- [Funcionamento](#funcionamento)
- [Materiais e componentes](#materiais-e-componentes)
- [Construção do protótipo](#construção-do-protótipo)
- [Registros audiovisuais](#registros-audiovisuais)
- [Código-fonte e firmware](#-código-fonte-e-firmware)
- [Modelo 3D interativo](#-modelo-3d-interativo)
- [Tecnologias utilizadas](#tecnologias-utilizadas)
- [Circuito eletrônico](#circuito-eletrônico)
- [Estrutura do repositório](#estrutura-do-repositório)
- [Resultados](#resultados)
- [Documentação](#documentação)
- [Equipe](#equipe)

---

## Sobre o projeto

O **Som que se Sente** é um projeto acadêmico desenvolvido na disciplina de Projetos 1 da CESAR School.

O projeto consiste na construção de uma Bancada Rítmica, um dispositivo multissensorial que busca proporcionar uma experiência musical por meio de estímulos táteis, visuais e sonoros.

A bancada utiliza motores vibratórios, iluminação LED e componentes eletrônicos controlados por um Arduino Uno, integrando conceitos de tecnologia, acessibilidade, design, programação e eletrônica.

### Protótipo final

<div align="center">

<img src="images/photo-2026-12-10-15-15-14-2.jpg" width="45%" alt="Vista frontal da Bancada Rítmica">
<img src="images/photo-2026-12-10-15-15-14-3.jpg" width="45%" alt="Vista lateral da Bancada Rítmica">

<p><em>Versão final da Bancada Rítmica — dezembro de 2026.</em></p>

</div>


## Problemática

A música é tradicionalmente associada à percepção auditiva. Entretanto, essa abordagem pode limitar a experiência musical de pessoas surdas ou com deficiência auditiva.

O projeto explora formas alternativas de percepção musical, utilizando vibrações mecânicas e estímulos luminosos como recursos complementares à experiência sonora.

## Objetivos

- Explorar diferentes formas de percepção musical.
- Desenvolver uma experiência multissensorial.
- Promover a acessibilidade por meio da tecnologia.
- Integrar estímulos táteis, visuais e sonoros.
- Aplicar conhecimentos de programação, eletrônica e prototipagem.
- Construir um protótipo físico funcional.

## Funcionamento

A Bancada Rítmica combina três modalidades de estímulos:

| Modalidade | Recurso |
|---|---|
| Tátil | Cinco motores vibratórios de Xbox |
| Visual | Fita LED |
| Sonora | Sistema de reprodução de áudio |

O usuário posiciona o braço sobre o suporte revestido em EVA, permitindo o contato com as vibrações produzidas pelos motores.

A iluminação LED complementa a experiência musical por meio de estímulos visuais.

O Arduino Uno integra o sistema de controle eletrônico do protótipo.

## Materiais e componentes

### Estrutura física

| Material | Função |
|---|---|
| MDF | Estrutura física da bancada |
| EVA | Revestimento do suporte de braço |

### Componentes eletrônicos

| Componente | Quantidade | Função |
|---|---:|---|
| Arduino Uno | 1 | Controle eletrônico |
| MSGEQ7 | 1 | Análise de sete bandas de frequência sonora |
| Placa HW-095 (Ponte H) | 3 | Acionamento dos motores |
| Motores vibratórios de Xbox | 5 | Produção de vibrações |
| Fita LED | 1 | Estímulos luminosos |
| Protoboard | A confirmar | Montagem do circuito |
| Jumpers | A confirmar | Conexões elétricas |

### Sistema de áudio

| Componente | Função |
|---|---|
| Serial MP3 Player | Reprodução de áudio |
| Cartão microSD | Armazenamento das músicas |
| Amplificador | Amplificação do sinal sonoro |
| Caixa de som | Reprodução sonora |
| Alto-falante | Conversão do sinal elétrico em som |

### Alimentação elétrica

| Componente | Função |
|---|---|
| Power bank | Alimentação portátil |
| Suporte para bateria de 9 V | Conexão da bateria ao circuito |

## Construção do protótipo

A estrutura da Bancada Rítmica foi construída em MDF, utilizando EVA no suporte de braço para proporcionar maior conforto durante a utilização.

O sistema eletrônico incorpora cinco motores vibratórios reaproveitados de controles de Xbox, responsáveis pela produção dos estímulos táteis.

Uma fita LED foi incorporada ao projeto para complementar a experiência musical e contribuir com a composição visual do protótipo.

Os registros fotográficos e os detalhes das etapas de montagem estão disponíveis neste repositório.
### Dimensões da estrutura

A estrutura da Bancada Rítmica foi construída em MDF, com uma superfície superior inclinada e um suporte de braço revestido em EVA.

| Característica | Dimensão |
|---|---|
| Largura | 50 cm |
| Profundidade | 40 cm |
| Altura frontal | 22 cm |
| Altura traseira | 43 cm |
| Tampa superior | 50 × 45 cm |
| Inclinação aproximada | 27,7° |

A diferença entre as alturas frontal e traseira resulta em uma superfície superior inclinada, que compõe a geometria da bancada.

### Galeria de desenvolvimento

#### 1. Primeiros protótipos

<div align="center">

<img src="images/photo-2026-10-19-12-58-13.jpg" width="30%">
<img src="images/photo-2026-10-21-14-33-04-2.jpg" width="30%">
<img src="images/photo-2026-10-21-14-33-04-3.jpg" width="30%">

<p><em>Registros iniciais de experimentação e prototipagem.</em></p>

</div>

#### 2. Modelagem digital

<div align="center">

<img src="images/photo-2026-11-30-15-37-14-2.jpg" width="30%">
<img src="images/photo-2026-11-30-15-37-14.jpg" width="30%">
<img src="images/photo-2026-11-30-16-04-01.jpg" width="30%">

<p><em>Representações digitais da estrutura da bancada.</em></p>

</div>

#### 3. Construção da estrutura

<div align="center">

<img src="images/photo-2026-12-01-11-05-59.jpg" width="30%">
<img src="images/photo-2026-12-10-14-59-27-3.jpg" width="30%">
<img src="images/photo-2026-12-10-14-59-27.jpg" width="30%">

<p><em>Construção e montagem da estrutura física em MDF.</em></p>

</div>

#### 4. Montagem eletrônica

<div align="center">

<img src="images/photo-2026-12-10-13-23-09.jpg" width="30%">
<img src="images/photo-2026-12-10-13-27-50-2.jpg" width="30%">
<img src="images/photo-2026-12-10-13-27-50.jpg" width="30%">

<p><em>Montagem, integração e experimentação dos componentes eletrônicos.</em></p>

</div>

#### 5. Montagem do suporte de braço

<div align="center">

<img src="images/photo-2026-12-10-13-58-01.jpg" width="45%">
<img src="images/photo-2026-12-10-14-59-27-2.jpg" width="45%">

<p><em>Desenvolvimento da superfície de interação tátil.</em></p>

</div>

#### 6. Interior da bancada

<div align="center">

<img src="images/photo-2026-12-10-15-32-27.jpg" width="45%">
<img src="images/photo-2026-12-10-15-32-28.jpg" width="45%">

<p><em>Organização interna da estrutura e dos componentes eletrônicos.</em></p>

</div>


## Registros audiovisuais

Os vídeos a seguir documentam diferentes etapas do desenvolvimento,
da construção da estrutura física aos testes dos componentes eletrônicos
e da superfície vibratória.

| Etapa | Registro audiovisual |
|---|---|
| Preparação da estrutura | [Assistir ao vídeo](videos/video-2026-12-10-12-14-29.mp4) |
| Pintura e acabamento | [Assistir ao vídeo](videos/video-2026-12-10-12-15-19.mp4) |
| Protótipo da superfície vibratória | [Assistir ao vídeo](videos/video-2026-11-30-13-28-32.mp4) |
| Montagem e testes eletrônicos | [Assistir ao vídeo](videos/video-2026-12-10-13-27-56.mp4) |
| Circuito eletrônico | [Assistir ao vídeo](videos/video-2026-12-10-13-28-03.mp4) |
| Teste da superfície tátil | [Assistir ao vídeo](videos/video-2026-12-10-13-28-33.mp4) |

---

## 💻 Código-fonte e firmware

O firmware da Bancada Rítmica foi desenvolvido em C/C++
para a plataforma Arduino, utilizando processamento de
frequências sonoras e modulação por largura de pulso (PWM).

O sistema utiliza o MSGEQ7 para analisar sete bandas de
frequência sonora, convertendo graves, médios e agudos
em diferentes intensidades de vibração.

- [Código-fonte original do Arduino](src/bancada_ritmica/bancada_ritmica.ino)
- [Documentação técnica do firmware](src/README.md)

A documentação apresenta as bibliotecas utilizadas,
o mapeamento dos pinos, a lógica de processamento,
a distribuição dos motores e as instruções de instalação.

## 🧊 Modelo 3D Interativo

A Bancada Rítmica possui uma representação tridimensional
interativa, desenvolvida com HTML, CSS, JavaScript e Three.js,
com auxílio do ChatGPT.

O modelo foi reconstruído a partir das fotografias e dimensões
reais do protótipo físico, permitindo explorar sua estrutura
externa e interna.

[🔗 Acessar modelo 3D interativo](https://pmac0s.github.io/O-Som-Que-Se-Sente/models/)

> A representação possui finalidade ilustrativa e não substitui
> um desenho técnico de fabricação.

## Tecnologias utilizadas

- Arduino Uno
- Eletrônica
- Programação para sistemas embarcados
- Prototipagem física
- Modelagem 3D
- Three.js
- HTML5, CSS3 e JavaScript
- ChatGPT (auxílio na reconstrução tridimensional)

## Circuito eletrônico

O sistema eletrônico utiliza o Arduino Uno, três módulos de ponte H HW-095, motores vibratórios, iluminação LED e componentes de reprodução de áudio.

O circuito eletrônico está documentado por meio de um
diagrama funcional, elaborado com base no código-fonte
e nos registros de desenvolvimento do protótipo.

### Documentação do hardware

A documentação técnica apresenta os componentes
eletrônicos e estruturais, as dimensões do protótipo
e a arquitetura funcional da Bancada Rítmica.

- [Documentação do hardware](hardware/README.md)
- [Lista de componentes e materiais](hardware/componentes.md)
- [Diagrama funcional do circuito](hardware/diagrama-funcional.md)

O diagrama funcional representa o processamento
do áudio e o acionamento dos motores vibratórios,
sem substituir um esquemático elétrico de montagem.


## Estrutura do repositório

```text
O-Som-Que-Se-Sente/
│
├── docs/          # Documentação e artigo tutorial
├── hardware/      # Documentação técnica do hardware
├── images/        # Fotografias e identidade visual
├── models/        # Modelagem 3D
├── src/           # Código-fonte do Arduino
├── videos/        # Demonstrações
└── README.md      # Documentação principal
```

## Resultados

A versão final do protótipo encontra-se funcional, integrando os recursos táteis, visuais e sonoros previstos no projeto.

A Bancada Rítmica representa uma aplicação prática de conhecimentos de programação, eletrônica, design e acessibilidade.

Os registros de demonstração estão disponíveis na seção de registros audiovisuais. Avaliações quantitativas do desempenho ainda não foram documentadas.

## Documentação

- Site oficial do projeto — link a adicionar.
- [Artigo tutorial — Construção da Bancada Rítmica](docs/artigo-tutorial.md)
- [Diagrama funcional do circuito](hardware/diagrama-funcional.md)
- [Código-fonte do Arduino](src/bancada_ritmica/bancada_ritmica.ino)
- [Registros audiovisuais](videos/)

## Equipe

Projeto interdisciplinar desenvolvido por estudantes
dos cursos de Ciência da Computação e Design da
CESAR School.

- **Instituição:** CESAR School
- **Cursos:** Ciência da Computação e Design
- **Disciplina:** Projetos 1
- **Semestre:** 2026.2

### Integrantes

- Achilles Santos Rodriguez
- Bruno Henrique Leite Braga
- Gabriel Dias Pinto de Souza
- Júlia Gonçalves Gomes
- Luciano Gabriel de Oliveira Sales
- Nina Cavalcante de Albuquerque Oliveira
- Pedro Miguel de Ataide Costa
- Sofia Moraes Bento

<div align="center">

**O SOM QUE SE SENTE**

Bancada Rítmica | CESAR School | 2026

</div>
