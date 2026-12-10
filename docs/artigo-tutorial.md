
<div align="center">

<img src="../images/logo.svg" width="280" alt="Bancada Rítmica">

# O Som que se Sente

## Artigo tutorial — Construção de uma Bancada Rítmica

CESAR School | Projetos 1 | 2026

[Voltar ao README](../README.md)

</div>

---

## Resumo

Este artigo apresenta o processo de desenvolvimento e construção da Bancada Rítmica, um protótipo multissensorial desenvolvido na disciplina de Projetos 1 da CESAR School.

O dispositivo combina estímulos táteis, visuais e sonoros por meio de cinco motores vibratórios de Xbox, iluminação LED e um sistema eletrônico controlado por Arduino Uno.

A proposta explora a acessibilidade musical por meio da integração entre tecnologia, design, eletrônica e prototipagem física.

**Palavras-chave:** acessibilidade, música, Arduino, vibração, prototipagem e tecnologia assistiva.

---

## 1. Introdução

A música pode ser percebida de diferentes maneiras, não se limitando exclusivamente à audição. Vibrações mecânicas e estímulos luminosos podem complementar a percepção de elementos musicais.

O projeto O Som que se Sente propõe a construção de uma Bancada Rítmica que possibilita uma experiência multissensorial, explorando diferentes formas de interação com a música.

Este tutorial documenta os materiais, as dimensões, os componentes eletrônicos e as etapas de desenvolvimento do protótipo.

## 2. Objetivos

- Explorar alternativas de percepção musical.
- Promover a acessibilidade por meio da tecnologia.
- Integrar estímulos táteis, visuais e sonoros.
- Desenvolver um protótipo físico funcional.
- Documentar o processo de construção.
- Facilitar a reprodução e o aprimoramento do projeto.

## 3. Materiais e componentes

### 3.1. Estrutura física

| Material | Finalidade |
|---|---|
| MDF | Construção da estrutura |
| EVA | Revestimento do suporte de braço |

### 3.2. Componentes eletrônicos

| Componente | Quantidade | Finalidade |
|---|---:|---|
| Arduino Uno | 1 | Controle eletrônico |
| Placa HW-095 | A confirmar | Controle dos motores |
| Motores vibratórios de Xbox | 5 | Estímulos táteis |
| Fita LED | A confirmar | Estímulos visuais |
| Protoboard | A confirmar | Montagem do circuito |
| Jumpers | A confirmar | Conexões elétricas |

### 3.3. Sistema de áudio

| Componente | Finalidade |
|---|---|
| Módulo MP3 YX5300 | Reprodução de arquivos musicais |
| Cartão microSD | Armazenamento das músicas |
| Amplificador | Amplificação do sinal sonoro |
| Caixa de som | Reprodução sonora |
| Alto-falante | Conversão do sinal elétrico em som |

### 3.4. Alimentação elétrica

| Componente | Finalidade |
|---|---|
| Power bank | Alimentação portátil |
| Suporte para bateria de 9 V | Conexão da bateria ao circuito |

> As quantidades restantes, as especificações elétricas e a utilização de uma pedaleira deverão ser confirmadas na revisão técnica.

## 4. Ferramentas e tecnologias

O desenvolvimento do projeto envolve diferentes áreas de conhecimento:

- Programação de sistemas embarcados;
- Eletrônica;
- Modelagem tridimensional;
- Prototipagem física;
- Design de produto;
- Acessibilidade.

Entre as tecnologias utilizadas estão o Arduino Uno, responsável pelo controle eletrônico do protótipo, e a biblioteca Three.js, utilizada posteriormente na reconstrução tridimensional da bancada, com auxílio do ChatGPT.

A relação completa das ferramentas utilizadas no corte e na montagem do MDF será complementada posteriormente.

## 5. Modelagem tridimensional

A modelagem digital permite representar a estrutura da bancada antes de sua construção física, facilitando a visualização das dimensões, proporções e possibilidades de montagem.

<div align="center">

<img src="../images/photo-2026-11-30-15-37-14-2.jpg" width="45%">
<img src="../images/photo-2026-11-30-15-37-14.jpg" width="45%">

<p><em>Registros da etapa de desenvolvimento digital.</em></p>

</div>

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

A diferença entre as alturas frontal e traseira proporciona uma superfície superior inclinada.

Considerando uma profundidade horizontal de 40 cm e uma diferença de altura de 21 cm, a inclinação estimada é de aproximadamente 27,7 graus.

A espessura das chapas de MDF e as dimensões dos recortes internos ainda deverão ser documentadas.

## 7. Construção da estrutura física

### Etapa 1 — Planejamento

Definir as dimensões da bancada e o espaço necessário para acomodar os componentes eletrônicos.

### Etapa 2 — Preparação do MDF

Preparar as peças de MDF conforme as dimensões da estrutura.

Antes do corte, é necessário considerar a espessura das chapas e o método de fixação.

### Etapa 3 — Montagem da estrutura

Organizar as peças para formar a base, as laterais, a parte frontal, a parte traseira e a superfície superior inclinada.

<div align="center">

<img src="../images/photo-2026-12-01-11-05-59.jpg" width="30%">
<img src="../images/photo-2026-12-10-14-59-27-3.jpg" width="30%">
<img src="../images/photo-2026-12-10-14-59-27.jpg" width="30%">

<p><em>Registros da construção da estrutura física.</em></p>

</div>

### Etapa 4 — Suporte de braço

Preparar a superfície de interação tátil e utilizar EVA como revestimento, proporcionando maior conforto durante o contato com a bancada.

<div align="center">

<img src="../images/photo-2026-12-10-13-58-01.jpg" width="45%">
<img src="../images/photo-2026-12-10-14-59-27-2.jpg" width="45%">

</div>

## 8. Sistema eletrônico

### 8.1. Arduino Uno

O Arduino Uno é responsável pelo processamento das instruções programadas e pelo controle dos componentes eletrônicos associados ao sistema.

| Especificação | Informação |
|---|---|
| Placa | Arduino Uno |
| Revisão provável | R3 |
| Microcontrolador esperado | ATmega328P |
| Frequência esperada | 16 MHz |
| Tensão lógica esperada | 5 V |

A revisão física da placa ainda deverá ser confirmada.

### 8.2. Placa HW-095

A placa HW-095 atua como módulo de acionamento dos motores vibratórios.

O módulo permite utilizar sinais de controle do Arduino para comandar os motores, respeitando as especificações elétricas dos componentes.

### 8.3. Protoboard e jumpers

A protoboard e os jumpers permitem organizar e estabelecer conexões elétricas durante o desenvolvimento do circuito.

<div align="center">

<img src="../images/photo-2026-12-10-13-23-09.jpg" width="30%">
<img src="../images/photo-2026-12-10-13-27-50-2.jpg" width="30%">
<img src="../images/photo-2026-12-10-13-27-50.jpg" width="30%">

<p><em>Registros da montagem eletrônica.</em></p>

</div>

## 9. Sistema vibratório

O protótipo utiliza cinco motores vibratórios reaproveitados de controles de Xbox.

Esses motores produzem vibrações mecânicas por meio da rotação de massas excêntricas.

As vibrações são transmitidas à superfície de interação da bancada, permitindo que o usuário perceba estímulos táteis ao posicionar o braço sobre o suporte.

A disposição dos motores, suas tensões de funcionamento e suas conexões serão detalhadas após o levantamento do circuito final.

## 10. Sistema visual

A fita LED complementa a experiência musical por meio de estímulos luminosos.

Além da função visual, a iluminação contribui para a identidade estética do protótipo.

O modelo da fita LED, seu método de acionamento e a lógica de sincronização serão documentados após a análise do código-fonte.

## 11. Sistema sonoro

O módulo MP3 YX5300 permite reproduzir arquivos musicais armazenados em um cartão microSD.

O módulo possui saída de áudio P2 integrada, dispensando um módulo conector P2 independente.

O sistema também incorpora componentes de amplificação e reprodução sonora.

A configuração final das conexões de áudio será acrescentada posteriormente.

## 12. Alimentação elétrica

Entre os componentes de alimentação identificados estão o power bank e o suporte para bateria de 9 V.

A distribuição de energia entre o Arduino, os motores, a iluminação e o sistema de áudio deverá ser documentada conforme as conexões reais.

> Atenção: os motores não devem ser alimentados diretamente pelos pinos digitais do Arduino. As tensões, correntes e capacidades das fontes devem ser verificadas antes da montagem.

## 13. Esquemático eletrônico

Esta seção será complementada após o levantamento das conexões físicas do protótipo.

O esquemático deverá apresentar:

- Portas utilizadas no Arduino;
- Conexões da placa HW-095;
- Distribuição dos cinco motores;
- Conexões da fita LED;
- Conexões do módulo MP3;
- Alimentação elétrica;
- Referências de terra (GND);
- Sistema de sincronização.

Os arquivos serão disponibilizados na pasta `hardware/` do repositório.

## 14. Programação do Arduino

O código-fonte final será disponibilizado na pasta `src/`.

Após seu recebimento, serão documentados:

- Bibliotecas utilizadas;
- Declaração de variáveis;
- Configuração dos pinos;
- Função setup();
- Função loop();
- Controle dos motores;
- Controle da iluminação;
- Reprodução de áudio;
- Lógica de sincronização.

## 15. Integração dos componentes

A integração consiste na organização dos componentes eletrônicos no interior da estrutura física e na conexão dos diferentes sistemas do protótipo.

<div align="center">

<img src="../images/photo-2026-12-10-15-32-27.jpg" width="45%">
<img src="../images/photo-2026-12-10-15-32-28.jpg" width="45%">

<p><em>Registros do interior da bancada.</em></p>

</div>

## 16. Testes e validação

Segundo a confirmação da equipe, a versão final do protótipo encontra-se funcional.

Para documentar e reproduzir sua validação, recomenda-se registrar os seguintes testes:

| Teste | Critério de verificação |
|---|---|
| Estrutura | Estabilidade física |
| Motores | Funcionamento dos cinco motores |
| Iluminação | Funcionamento da fita LED |
| Áudio | Reprodução sonora |
| Sincronização | Integração dos estímulos |
| Alimentação | Estabilidade elétrica |
| Usabilidade | Interação com o suporte de braço |

Os resultados individuais, os métodos de teste e as evidências deverão ser acrescentados à documentação.

## 17. Resultado final

A Bancada Rítmica integra estímulos táteis, visuais e sonoros em uma estrutura física construída em MDF.

O protótipo final demonstra a aplicação conjunta de conhecimentos de programação, eletrônica, design e prototipagem no desenvolvimento de uma proposta de acessibilidade musical.

<div align="center">

<img src="../images/photo-2026-12-10-15-15-14-2.jpg" width="45%">
<img src="../images/photo-2026-12-10-15-15-14-3.jpg" width="45%">

<p><em>Versão final da Bancada Rítmica.</em></p>

</div>

## 18. Possibilidades de aprimoramento

- Aprimoramento da sincronização dos estímulos;
- Organização interna dos componentes;
- Desenvolvimento de uma estrutura modular;
- Personalização da intensidade das vibrações;
- Avaliação da experiência com o público-alvo;
- Ampliação das possibilidades de interação musical.

## 19. Conclusão

O projeto O Som que se Sente explora a tecnologia como instrumento de acessibilidade e interação musical.

A construção da Bancada Rítmica possibilitou integrar diferentes conhecimentos acadêmicos em um protótipo físico funcional.

A documentação do projeto busca preservar o processo de desenvolvimento e facilitar futuros estudos, reproduções e aprimoramentos.

## 20. Referências técnicas complementares

- [Documentação oficial do Arduino](https://docs.arduino.cc/)
- [Arduino Uno R3](https://docs.arduino.cc/hardware/uno-rev3/)
- [Arduino IDE](https://www.arduino.cc/en/software)
- [Three.js](https://threejs.org/)
- [ChatGPT](https://chatgpt.com/)
- [Fritzing](https://fritzing.org/)
- [CESAR School](https://www.cesar.school/)

## 21. Equipe

Projeto desenvolvido por estudantes da CESAR School na disciplina de Projetos 1.

A identificação completa dos integrantes e professores será acrescentada posteriormente.

---

<div align="center">

**O SOM QUE SE SENTE**

Tecnologia, música e acessibilidade.

CESAR School — 2026

[Voltar ao README](../README.md)

</div>
