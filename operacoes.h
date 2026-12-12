/**
 * @file operacoes.h
 * @brief Protótipos das operações sobre vetores e matrizes.
 *
 * As funções declaradas neste ficheiro são implementadas em operacoes.c
 * e utilizadas pelo programa principal.
 */

#ifndef LP_98B2DC_OPERACOES_H
#define LP_98B2DC_OPERACOES_H

/** @brief Dimensão dos vetores e das matrizes quadradas utilizadas no programa. */
#define N 10

/**
 * @brief Soma os elementos do vetor divisíveis por três.
 * @param vetor Vetor de dez números inteiros.
 * @return Soma dos elementos para os quais o resto da divisão por três é zero.
 */
int somarMultiplosDeTres(const int vetor[10]);

/**
 * @brief Calcula o cubo do primeiro e do último elemento do vetor.
 * @param vetor Vetor de dez números inteiros.
 * @param cuboPrimeiro Endereço onde será guardado o cubo do primeiro elemento.
 * @param cuboUltimo Endereço onde será guardado o cubo do último elemento.
 */
void calcularCubosExtremos(const int vetor[10], int *cuboPrimeiro, int *cuboUltimo);

/**
 * @brief Constrói uma matriz com deslocamentos circulares do vetor.
 *
 * A primeira linha mantém a ordem original. Nas linhas seguintes, os
 * elementos são deslocados circularmente uma posição adicional.
 *
 * @param vetor Vetor de origem com N elementos.
 * @param matriz Matriz N por N preenchida pela função.
 */
void construirMatrizPermutacoes(int vetor[N], int matriz[N][N]);

/**
 * @brief Encontra o menor elemento do vetor.
 * @param vetor Vetor com N elementos.
 * @return Menor valor encontrado.
 */
int encontrarMinimo(int vetor[N]);

/**
 * @brief Subtrai os elementos correspondentes das duas metades do vetor.
 *
 * Cada posição do resultado corresponde à diferença entre um elemento
 * da primeira metade e o elemento da mesma posição relativa na segunda.
 *
 * @param vetor Vetor original com N elementos.
 * @param resultado Vetor de N/2 elementos que recebe as diferenças.
 */
void subtrairMetades(int vetor[N], int resultado[N / 2]);

/**
 * @brief Calcula os simétricos dos elementos e ordena-os por ordem crescente.
 *
 * O simétrico de cada elemento é obtido multiplicando-o por -1.
 *
 * @param vetor Vetor original com N elementos.
 * @param resultado Vetor de N elementos que recebe os simétricos ordenados.
 */
void simetricosOrdenadosCrescente(int vetor[N], int resultado[N]);

/**
 * @brief Calcula o produto interno de dois vetores.
 * @param vetor1 Primeiro vetor com N elementos.
 * @param vetor2 Segundo vetor com N elementos.
 * @return Soma dos produtos dos elementos com o mesmo índice.
 */
int calcularProdutoInterno(int vetor1[N], int vetor2[N]);

/**
 * @brief Calcula o máximo divisor comum de dois inteiros pelo algoritmo de Euclides.
 * @param a Primeiro número inteiro.
 * @param b Segundo número inteiro.
 * @return Máximo divisor comum calculado.
 */
int calcularMDC(int a, int b);

/**
 * @brief Calcula o MDC de cada par de elementos consecutivos do vetor.
 * @param vetor Vetor original com N elementos.
 * @param resultado Vetor de N-1 elementos que recebe os MDC calculados.
 */
void mdcParesSeguidos(int vetor[N], int resultado[N - 1]);

/**
 * @brief Gera dez valores aleatórios e constrói uma matriz de produtos.
 *
 * Os valores do vetor aleatório são gerados no intervalo de 1 a 10.
 * Cada elemento da matriz é o produto de um elemento do vetor inicial
 * pelo elemento correspondente do vetor aleatório.
 *
 * @param vetorInicial Vetor de origem com N elementos.
 * @param vetorAleatorio Vetor preenchido com os valores aleatórios.
 * @param matriz Matriz N por N preenchida com os produtos.
 */
void gerarMatrizProdutoAleatorio(int vetorInicial[N], int vetorAleatorio[N], int matriz[N][N]);

/**
 * @brief Calcula a matriz transposta de uma matriz quadrada.
 * @param matriz Matriz original de dimensão N por N.
 * @param transposta Matriz de dimensão N por N que recebe a transposta.
 */
void calcularMatrizTransposta(int matriz[N][N], int transposta[N][N]);

/**
 * @brief Apresenta no terminal as instruções de utilização do programa.
 */
void mostrarAjuda(void);

#endif
