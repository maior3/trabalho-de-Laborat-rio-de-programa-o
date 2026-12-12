# Trabalho de Laboratório de Programação

Projeto desenvolvido em linguagem C no âmbito da unidade curricular de
Laboratório de Programação. O programa permite executar operações sobre
um vetor de dez números inteiros e construir ou transformar matrizes.

## Compilação e execução

É necessário ter o GCC e o utilitário `make` instalados.

```bash
make
./programa
```

Para apresentar as instruções de utilização:

```bash
./programa --help
```

Para remover o executável:

```bash
make clean
```

## Funcionalidades

O menu inclui operações de soma dos valores divisíveis por três, cálculo dos
cubos dos elementos extremos, construção de uma matriz de deslocamentos
circulares, identificação do mínimo, subtração das duas metades do vetor,
ordenação dos simétricos, apresentação da ajuda, produto interno, cálculo do
MDC de pares consecutivos, geração de uma matriz de produtos e cálculo da
respetiva transposta.

A opção de transposta só fica disponível depois de a matriz ter sido gerada
através da opção 10.

## Organização dos ficheiros

- `main.c` — leitura dos dados, menu e interação com o utilizador.
- `operacoes.c` — implementação das operações sobre vetores e matrizes.
- `operacoes.h` — constante dimensional e protótipos das funções.
- `Doxyfile` — configuração da geração da documentação.
- `.github/workflows/docs.yml` — workflow de geração e publicação no GitHub Pages.
- `docs/index.md` — página inicial da documentação técnica.

## Documentação técnica

A documentação HTML é gerada com Doxygen. O Graphviz permite produzir os
diagramas de chamadas entre funções.

Depois de instalar Doxygen e Graphviz, execute na pasta do projeto:

```bash
doxygen Doxyfile
```

Os ficheiros HTML são criados em `build/html`. O workflow do GitHub Actions
também executa a geração e publicação da documentação quando é acionado
numa branch configurada no próprio workflow.
