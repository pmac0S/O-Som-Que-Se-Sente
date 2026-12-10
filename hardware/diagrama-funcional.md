# Diagrama funcional

## Arquitetura do sistema

```mermaid
flowchart TD
    A[Cartão microSD] --> B[Serial MP3 Player]
    B --> C[Saída sonora]
    B --> D[MSGEQ7]
    D --> E[Arduino Uno]
    E -. Controle serial .-> B
    E --> F[Processamento das frequências]

    F --> G[Graves]
    F --> H[Médios]
    F --> I[Agudos]

    G --> J[PWM D10]
    H --> J
    H --> K[PWM D9]
    I --> K
    I --> L[PWM D11]

    J --> M[Driver de potência]
    K --> N[Driver de potência]
    L --> O[Driver de potência]

    M --> P[Motores 3 e 4]
    N --> Q[Motores 1 e 2]
    O --> R[Motor 5]

    P --> S[Estímulos táteis]
    Q --> S
    R --> S
```

## Descrição

O diagrama representa o fluxo funcional de reprodução,
análise e processamento do áudio até a geração de
estímulos vibratórios.

As frequências médias contribuem com 35% de sua
intensidade nos grupos de graves e agudos.

## Limitações

O diagrama representa a lógica funcional do sistema,
não as conexões elétricas exatas.

O protótipo utiliza três módulos de ponte H HW-095
para o acionamento dos cinco motores vibratórios.

A identificação exata do módulo Serial MP3 Player
e o mapeamento completo das conexões elétricas
não foram confirmados.

A iluminação LED não está representada no fluxo de
controle, pois o firmware disponibilizado não contém
instruções para seu acionamento.
