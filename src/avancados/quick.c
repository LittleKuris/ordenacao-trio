#include "../include/sorting.h"
#include "../include/utils.h"

static int partition(int array[], int low, int high)
{
    int pivot = array[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (array[j] <= pivot) {
            i++;
            swap(&array[i], &array[j]);
        }
    }

    swap(&array[i + 1], &array[high]);
    return i + 1;
}

static void quick_sort_recursive(int array[], int low, int high)
{
    if (low < high) {
        int pivot_index = partition(array, low, high);

        quick_sort_recursive(array, low, pivot_index - 1);
        quick_sort_recursive(array, pivot_index + 1, high);
    }
}

/*
 * Quick Sort
 *
 * Complexidade:
 * Melhor caso: O(n log n)
 * Caso medio: O(n log n)
 * Pior caso: O(n²)
 *
 * Utiliza particionamento em torno de um pivo.
 */
void quick_sort(int array[], int size)
{
    if (size > 1) {
        quick_sort_recursive(array, 0, size - 1);
    }
}

