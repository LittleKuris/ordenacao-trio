#include "../include/sorting.h"
#include "../include/utils.h"

static void heapify(int array[], int size, int root)
{
    int largest = root;
    int left = 2 * root + 1;
    int right = 2 * root + 2;

    if (left < size && array[left] > array[largest]) {
        largest = left;
    }

    if (right < size && array[right] > array[largest]) {
        largest = right;
    }

    if (largest != root) {
        swap(&array[root], &array[largest]);
        heapify(array, size, largest);
    }
}

/*
 * Heap Sort
 *
 * Complexidade:
 * Melhor caso: O(n log n)
 * Caso medio: O(n log n)
 * Pior caso: O(n log n)
 *
 * Construcao de heap maximo seguida da extracao ordenada dos elementos.
 */
void heap_sort(int array[], int size)
{
    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(array, size, i);
    }

    for (int i = size - 1; i > 0; i--) {
        swap(&array[0], &array[i]);
        heapify(array, i, 0);
    }
}

