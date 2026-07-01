#include <stdlib.h>
#include "../include/sorting.h"

static void merge(int array[], int left, int middle, int right)
{
    int left_size = middle - left + 1;
    int right_size = right - middle;

    int *left_array = malloc((size_t) left_size * sizeof(int));
    int *right_array = malloc((size_t) right_size * sizeof(int));

    if (left_array == NULL || right_array == NULL) {
        free(left_array);
        free(right_array);
        return;
    }

    for (int i = 0; i < left_size; i++) {
        left_array[i] = array[left + i];
    }

    for (int j = 0; j < right_size; j++) {
        right_array[j] = array[middle + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < left_size && j < right_size) {
        if (left_array[i] <= right_array[j]) {
            array[k] = left_array[i];
            i++;
        } else {
            array[k] = right_array[j];
            j++;
        }

        k++;
    }

    while (i < left_size) {
        array[k] = left_array[i];
        i++;
        k++;
    }

    while (j < right_size) {
        array[k] = right_array[j];
        j++;
        k++;
    }

    free(left_array);
    free(right_array);
}

static void merge_sort_recursive(int array[], int left, int right)
{
    if (left < right) {
        int middle = left + (right - left) / 2;

        merge_sort_recursive(array, left, middle);
        merge_sort_recursive(array, middle + 1, right);
        merge(array, left, middle, right);
    }
}

/*
 * Merge Sort
 *
 * Complexidade:
 * Melhor caso: O(n log n)
 * Caso medio: O(n log n)
 * Pior caso: O(n log n)
 *
 * Utiliza divisao e conquista para separar e combinar subvetores ordenados.
 */
void merge_sort(int array[], int size)
{
    if (size > 1) {
        merge_sort_recursive(array, 0, size - 1);
    }
}

