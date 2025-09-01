# 🃏 Desafio Super Trunfo - Países - Cadastro das Cartas
Projeto de jogo Super Trunfo desenvolvido em C, simulando cartas de cidades de diferentes estados de um país.
Permite cadastro de cartas, cálculo de atributos e comparação entre cartas.

O projeto possui três níveis de complexidade:
1. Novato - Cadastro Básico
2. Aventureiro - Cálculo de Atributos
3. Mestre - Comparação de Cartas e Super Poder

## 📂 Estrutura do Projeto
```
Desafio_Cartas_SuperTrunfo/
├── novato.c
├── aventureiro.c
├── mestre.c
└── README.md
```

## ⚙️ Compilação e Execução
Compilar e executar cada nível
-
- Nível novato
```
gcc novato.c -o novato
./novato
```
- Nível Aventureiro
```
gcc aventureiro.c -o aventureiro
./aventureiro
```
- Nível Mestre
```
gcc mestre.c -o mestre
./mestre
```
## 💻 Tecnologias Utilizadas

* ![C](https://img.shields.io/badge/Language-C-blue?logo=c)
* ![Terminal](https://img.shields.io/badge/Interface-Terminal-lightgrey)
* Entrada e saída de dados via `scanf` e `printf`
* Operações matemáticas básicas (cálculos de densidade, PIB per capita e Super Poder)

## 📊 Funcionalidades

Nível Novato
-

* Cadastro de **duas cartas** com atributos: Código, População, Área, PIB, Pontos Turísticos

* Exibição organizada dos dados

Nível Aventureiro
-

* Cálculo de **Densidade Populacional** (População / Área)

* Cálculo de **PIB per Capita** (PIB / População)

* Exibição dos atributos originais e calculados

Nível Mestre
-

* Comparação **atributo a atributo** entre duas cartas

* Cálculo do **Super Poder** (soma de todos os atributos, com densidade invertida)

* Determinação de qual carta vence em cada atributo

* População no tipo `unsigned long int` para suportar valores maiores
---
## Autor
<img src="https://github.com/VictorHugo-Rodrigues.png" width="80" style="border-radius:50%;" align="left" />

***Victor Hugo Rodrigues***

[![LinkedIn](https://custom-icon-badges.demolab.com/badge/LinkedIn-0A66C2?logo=linkedin-white&logoColor=fff)](https://www.linkedin.com/in/victor-hugo-rodrigues-9100b2263) [![GitHub](https://img.shields.io/badge/GitHub-%23121011.svg?logo=github&logoColor=white)](https://www.github.com/VictorHugo-Rodrigues)