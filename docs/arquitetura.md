# Arquitetura do Projeto

O projeto foi organizado em modulos para facilitar a leitura, manutencao e evolucao do codigo.

## Divisao Principal

- `src/main.c`: ponto de entrada do programa.
- `src/utils.c`: funcoes auxiliares usadas pelos algoritmos.
- `src/include/`: arquivos de cabecalho.
- `src/basicos/`: algoritmos simples de ordenacao.
- `src/avancados/`: algoritmos mais eficientes.
- `tests/`: validacao basica dos algoritmos.

## Fluxo Geral

```text
main.c
  |
  |-- chama algoritmos de ordenacao
  |-- usa funcoes auxiliares
  |-- imprime resultados
```

## Decisao de Organizacao

Os algoritmos foram separados em arquivos proprios para evitar um unico arquivo grande e permitir que cada metodo seja estudado individualmente.

