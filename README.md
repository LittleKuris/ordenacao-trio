# Projeto de Algoritmos de Ordenacao em C

![Linguagem](https://img.shields.io/badge/linguagem-C-blue)
![Status](https://img.shields.io/badge/status-finalizado-green)
![Estrutura](https://img.shields.io/badge/estrutura-academica-lightgrey)
![Licenca](https://img.shields.io/badge/licenca-MIT-yellow)

Projeto academico desenvolvido para implementar, organizar e comparar algoritmos classicos de ordenacao utilizando a linguagem C.

O repositorio foi estruturado com foco em clareza, modularidade, documentacao tecnica e apresentacao profissional para publicacao no GitHub.

## Objetivo

O objetivo do projeto e apresentar diferentes algoritmos de ordenacao, separados por categoria, com codigo organizado, arquivos de cabecalho, testes basicos e documentacao complementar.

## Algoritmos Implementados

### Algoritmos Basicos

- Bubble Sort
- Selection Sort
- Insertion Sort

### Algoritmos Avancados

- Merge Sort
- Quick Sort
- Heap Sort

## Complexidade

| Algoritmo | Melhor Caso | Caso Medio | Pior Caso | Espaco |
|---|---:|---:|---:|---:|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) |
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) |

## Estrutura do Projeto

```text
ordenacao-trio/
|
|-- README.md
|-- Makefile
|-- .gitignore
|-- LICENSE
|
|-- src/
|   |-- main.c
|   |-- utils.c
|   |
|   |-- include/
|   |   |-- sorting.h
|   |   |-- utils.h
|   |
|   |-- basicos/
|   |   |-- bubble.c
|   |   |-- insertion.c
|   |   |-- selection.c
|   |
|   |-- avancados/
|       |-- heap.c
|       |-- merge.c
|       |-- quick.c
|
|-- tests/
|   |-- test_basic.c
|
|-- docs/
|   |-- arquitetura.md
|   |-- benchmark.md
|   |-- complexidade.md
|   |-- uso-ia.md
```

## Como Compilar

Com `make`:

```bash
make
```

Ou manualmente:

```bash
gcc -Wall -Wextra -std=c11 -Isrc/include src/main.c src/utils.c src/basicos/*.c src/avancados/*.c -o ordenacao
```

## Como Executar

No Linux/macOS:

```bash
./ordenacao
```

No Windows:

```bash
ordenacao.exe
```

## Testes

Para compilar e executar os testes:

```bash
make test
```

Os testes validam vetores ja ordenados, vetores invertidos, valores repetidos e numeros negativos.

## Observacao Sobre o VS Code

Se o VS Code mostrar um aviso parecido com:

```text
#include errors detected based on information provided by the configurationProvider.
Squiggles are disabled for this translation unit.
```

isso normalmente indica que o IntelliSense nao encontrou a pasta de headers.

Neste projeto, os arquivos `.h` estao em:

```text
src/include/
```

Portanto, o caminho de include usado na compilacao e:

```text
-Isrc/include
```

## Tecnologias

- Linguagem C
- GCC / MinGW
- Makefile
- Git e GitHub
- Visual Studio Code

## Integrantes

| Nome | Funcao |
|---|---|
| João Gabriel Oliveira Veras de Araújo | Desenvolvimento |
| Higgor Sousa Costa Ferreira | Testes |
| Bruno Gomes Gerude Filho | Documentacao |

## Licenca

Este projeto esta disponivel sob a licenca MIT.

