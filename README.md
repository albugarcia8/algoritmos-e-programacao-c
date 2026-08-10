# Algoritmos e Programação — UFRGS

Exercícios e entregas da disciplina **INF01202 — Algoritmos e Programação**, do curso de Engenharia da Computação da UFRGS, cursada em 2026/2.

Tudo em C, um arquivo por exercício. Cada arquivo começa com o enunciado em comentário quando o exercício pedia um.

## Arquivos

| # | Arquivo | O que faz |
|---|---|---|
| 01 | `01-economia-ate-juntar-valor.c` | Calcula em quantos meses se junta um valor alvo economizando um tanto por mês |
| 02 | `02-serie-harmonica-recursiva.c` | Série harmônica 1 + 1/2 + ... + 1/n, resolvida com recursão |
| 03 | `03-ordem-alfabetica-recursiva.c` | Verifica se as letras de uma palavra estão em ordem alfabética, com recursão |
| 04 | `04-cadastro-de-produtos.c` | Cadastro de produtos usando struct, vetor e strings |
| 05 | `05-inscricoes-em-arquivo.c` | Struct de inscrição com escrita e leitura em arquivo |
| 06 | `06-relatorio-de-imoveis.c` | Struct de imóvel e impressão de um relatório formatado |
| 07 | `07-simulacao-de-jogo-ponteiros.c` | Simulação de vida de personagem usando ponteiros |
| 08 | `08-segundos-em-horas-ponteiros.c` | Converte segundos em horas, minutos e segundos usando ponteiros |
| 09 | `09-multiplicacao-por-somas.c` | Multiplicação feita por somas sucessivas |
| 10 | `10-consumo-de-combustivel.c` | Calcula o consumo médio a partir de km e litros |
| 11 | `11-menu-de-digitos.c` | Menu que conta, soma e calcula a média dos dígitos de um número |
| 12 | `12-matriz-diagonal-principal.c` | Matriz 4x4 preenchida e leitura da diagonal principal |
| 13 | `13-matriz-rgb.c` | Matriz tridimensional 4x4x3 simulando canais RGB |
| 14 | `14-adivinha-numero-secreto.c` | Jogo de adivinhar um número entre 0 e 100, com dicas de maior e menor |
| 15 | `15-divisores-de-um-numero.c` | Mostra os divisores de um número e o maior deles |
| 16 | `16-estacao-meteorologica.c` | Registro de temperatura e condição do tempo a cada 3 horas |
| 17 | `17-somas-dos-pares.c` | Somas S1 e S2 dos números pares até N |
| 18 | `18-classe-eleitoral.c` | Classifica a pessoa como não eleitor, eleitor obrigatório ou facultativo |
| 19 | `19-triangulo.c` | Diz se três lados formam triângulo e se é equilátero, isósceles ou escaleno |
| 20 | `20-jogo-da-velha.c` | Lê um tabuleiro de jogo da velha e verifica se o jogador venceu |
| 21 | `21-segundos-em-dias-horas.c` | Converte segundos em dias, horas, minutos e segundos |
| 22 | `22-media-ponderada.c` | Média ponderada de três notas com pesos 0,3, 0,3 e 0,4 |
| 23 | `23-media-de-vetor-aleatorio.c` | Gera um vetor de 20 números aleatórios e calcula soma e média |
| 24 | `24-palindromo.c` | Inverte uma string e verifica se é palíndroma |

## Como compilar

Qualquer um dos arquivos compila sozinho com um compilador C:

```bash
gcc -std=c17 -Wall -Wextra 01-economia-ate-juntar-valor.c -o programa
./programa
```

No Windows com MinGW:

```bash
gcc -std=c17 -Wall -Wextra 01-economia-ate-juntar-valor.c -o programa.exe
programa.exe
```

O `22-media-ponderada.c` usa `<math.h>` e precisa de `-lm` no Linux e no macOS.
