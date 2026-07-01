#include "../include/sorting.h"

/*
 * Insertion Sort
 *
 * Complexidade:
 * Melhor caso: O(n)
 * Caso medio: O(n²)
 * Pior caso: O(n²)
 *
 * E eficiente para vetores pequenos ou quase ordenados.
 */
void insertion_sort(int array[], int size)
{
    for (int i = 1; i < size; i++) {
        int key = array[i];
        int j = i - 1;

        while (j >= 0 && array[j] > key) {
            array[j + 1] = array[j];
            j--;
        }

        array[j + 1] = key;
    }
}

