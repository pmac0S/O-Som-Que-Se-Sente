# Hardware — Bancada Rítmica

## Visão geral

A Bancada Rítmica integra componentes eletrônicos,
mecânicos e estruturais para transformar estímulos
sonoros em experiências táteis.

O sistema utiliza um Arduino Uno, um Serial MP3 Player,
um analisador de frequências MSGEQ7 e cinco motores
vibratórios reaproveitados de controles de Xbox.

A estrutura física foi construída em MDF, com apoios
revestidos em EVA e iluminação por fita LED.

## Documentação

- [Lista de componentes](componentes.md)
- [Diagrama funcional](diagrama-funcional.md)
- [Código-fonte do Arduino](../src/bancada_ritmica/bancada_ritmica.ino)
- [Documentação do firmware](../src/README.md)
- [Artigo tutorial](../docs/artigo-tutorial.md)

## Princípio de funcionamento

O sistema analisa diferentes bandas de frequência
sonora e converte suas intensidades em sinais PWM,
responsáveis pelo acionamento dos motores vibratórios.

Essa abordagem permite proporcionar uma experiência
sensorial da música por meio de estímulos táteis.

## Observações

A documentação apresenta a arquitetura funcional
do protótipo com base no código-fonte e nas informações
disponibilizadas pela equipe.

O diagrama funcional não substitui um esquemático
elétrico completo de montagem.

---

O Som que se Sente — Bancada Rítmica

CESAR School — Projetos 1.
