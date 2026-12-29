# Algoritmos e Programação — UFRGS

Exercícios e entregas da disciplina **INF01202 — Algoritmos e Programação**, do curso de Engenharia da Computação da UFRGS, cursada em 2026/2.

Tudo em C, um arquivo por exercício. Cada arquivo começa com o enunciado em comentário quando o exercício pedia um.

As pastas seguem as semanas da disciplina. As semanas 1 e 8 não tiveram entrega.

## Semanas

### semana 2

Pasta [`semana-02/`](semana-02)

- `entrega1-economia-ate-juntar-valor.c` — Calcula em quantos meses se junta um valor alvo economizando um tanto por mês
- `entrega2-media-ponderada.c` — Média ponderada de três notas com pesos 0,3, 0,3 e 0,4
- `entrega3-segundos-em-dias-horas.c` — Converte segundos em dias, horas, minutos e segundos

### semana 3

Pasta [`semana-03/`](semana-03)

- `pratica31-jogo-da-velha.c` — Lê um tabuleiro de jogo da velha e verifica se o jogador venceu
- `pratica32-classe-eleitoral.c` — Classifica a pessoa como não eleitor, eleitor obrigatório ou facultativo
- `pratica33-triangulo.c` — Diz se três lados formam triângulo e se é equilátero, isósceles ou escaleno

### semana 4

Pasta [`semana-04/`](semana-04)

- `atv41-somas-dos-pares.c` — Somas S1 e S2 dos números pares até N
- `atvd42lu-estacao-meteorologica.c` — Registro de temperatura e condição do tempo a cada 3 horas

### semana 5

Pasta [`semana-05/`](semana-05)

- `atv51-adivinha-numero-secreto.c` — Jogo de adivinhar um número entre 0 e 100, com dicas de maior e menor
- `atv52-divisores-de-um-numero.c` — Mostra os divisores de um número e o maior deles

### semana 6

Pasta [`semana-06/`](semana-06)

- `pv6a-palindromo.c` — Inverte uma string e verifica se é palíndroma
- `pv6b-media-de-vetor-aleatorio.c` — Gera um vetor de 20 números aleatórios e calcula soma e média

### semana 7

Pasta [`semana-07/`](semana-07)

- `atv1-matriz-diagonal-principal.c` — Matriz 4x4 preenchida e leitura da diagonal principal
- `atv2-matriz-rgb.c` — Matriz tridimensional 4x4x3 simulando canais RGB

### semana 9

Pasta [`semana-09/`](semana-09)

- `p1-consumo-de-combustivel.c` — Calcula o consumo médio a partir de km e litros
- `p2-menu-de-digitos.c` — Menu que conta, soma e calcula a média dos dígitos de um número
- `p3-multiplicacao-por-somas.c` — Multiplicação feita por somas sucessivas

### semana 10

Pasta [`semana-10/`](semana-10)

- `lagd1-segundos-com-ponteiro.c` — Converte segundos em horas, minutos e segundos usando ponteiros
- `lagd2-simulacao-com-ponteiro.c` — Simulação de vida de personagem usando ponteiros

### semana 11

Pasta [`semana-11/`](semana-11)

- `lags1-relatorio-de-imoveis.c` — Struct de imóvel e impressão de um relatório formatado

### semana 12

Pasta [`semana-12/`](semana-12)

- `lags12-inscricoes-em-arquivo.c` — Struct de inscrição com escrita e leitura em arquivo

### semana 13

Pasta [`semana-13/`](semana-13)

- `12l-cadastro-de-produtos.c` — Cadastro de produtos usando struct, vetor e strings

### semana 14

Pasta [`semana-14/`](semana-14)

- `atv13-serie-harmonica-recursiva.c` — Série harmônica 1 + 1/2 + ... + 1/n, resolvida com recursão
- `atv13l-ordem-alfabetica-recursiva.c` — Verifica se as letras de uma palavra estão em ordem alfabética, com recursão

## Como compilar

Qualquer um dos arquivos compila sozinho com um compilador C:

```bash
gcc -std=c17 -Wall -Wextra semana-02/entrega2-media-ponderada.c -o programa
./programa
```

No Windows com MinGW:

```bash
gcc -std=c17 -Wall -Wextra semana-02/entrega2-media-ponderada.c -o programa.exe
programa.exe
```

O `atv13l-ordem-alfabetica-recursiva.c` e o `entrega2-media-ponderada.c` usam `<math.h>` e precisam de `-lm` no Linux e no macOS.
