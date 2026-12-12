# Visão geral

Este projeto implementa um programa de consola em C que trabalha sobre um
vetor de dez números inteiros. Disponibiliza operações numéricas sobre o
vetor e operações de construção e transformação de matrizes.

## Entrada e funcionamento

No arranque normal, o programa solicita dez números inteiros, cada um no
intervalo de -10 a 12. Depois apresenta um menu que permite selecionar as
operações disponíveis. A opção `0` termina o programa.

Se for executado com o argumento `--help`, o programa apresenta as
instruções de utilização e termina sem solicitar o vetor.

## Operações do menu

| Opção | Descrição |
|---:|---|
| 1 | Soma os elementos divisíveis por três. |
| 2 | Calcula o cubo do primeiro e do último elemento. |
| 3 | Constrói uma matriz 10x10 com deslocamentos circulares do vetor. |
| 4 | Encontra o menor elemento do vetor. |
| 5 | Subtrai os elementos correspondentes das duas metades do vetor. |
| 6 | Calcula os simétricos dos elementos e ordena-os por ordem crescente. |
| 7 | Apresenta a ajuda. |
| 8 | Lê um segundo vetor e calcula o produto interno. |
| 9 | Calcula o MDC de cada par de elementos consecutivos. |
| 10 | Gera um vetor aleatório e uma matriz 10x10 de produtos. |
| 11 | Calcula a transposta da matriz gerada na opção 10. |
| 0 | Termina o programa. |

A opção 11 requer que a opção 10 tenha sido executada previamente.

## Estrutura do código

- `main.c` contém a função principal, a leitura do vetor inicial e o menu.
- `operacoes.h` declara as funções disponibilizadas pelo módulo de operações.
- `operacoes.c` implementa os cálculos sobre vetores e matrizes.

## Geração da documentação

A documentação é produzida a partir dos comentários Doxygen no código e
deste ficheiro. O Graphviz é utilizado para representar relações entre
funções, nomeadamente os gráficos de chamadas e de funções chamadoras.
