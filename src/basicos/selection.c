#include "../include/sorting.h"
#include "../include/utils.h"

/*
 * Selection Sort
 *
 * Complexidade:
 * Melhor caso: O(n²)
 * Caso medio: O(n²)
 * Pior caso: O(n²)
 *
 * A cada iteracao, seleciona o menor elemento da parte nao ordenada.
 */
void selection_sort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++) {
        int min_index = i;

        for (int j = i + 1; j < size; j++) {
            if (array[j] < array[min_index]) {
                min_index = j;
            }
        }

        if (min_index != i) {
            swap(&array[i], &array[min_index]);
        }
    }
}

