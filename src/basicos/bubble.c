#include "../include/sorting.h"
#include "../include/utils.h"

/*
 * Bubble Sort
 *
 * Complexidade:
 * Melhor caso: O(n)
 * Caso medio: O(n²)
 * Pior caso: O(n²)
 *
 * A otimizacao com a variavel swapped encerra a execucao quando o vetor
 * ja esta ordenado.
 */
void bubble_sort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++) {
        int swapped = 0;

        for (int j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                swap(&array[j], &array[j + 1]);
                swapped = 1;
            }
        }

        if (!swapped) {
            break;
        }
    }
}

