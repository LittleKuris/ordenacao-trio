#include <stdio.h>
#include "include/utils.h"

void print_array(const int array[], int size)
{
    printf("[");

    for (int i = 0; i < size; i++) {
        printf("%d", array[i]);

        if (i < size - 1) {
            printf(", ");
        }
    }

    printf("]\n");
}

void copy_array(const int source[], int destination[], int size)
{
    for (int i = 0; i < size; i++) {
        destination[i] = source[i];
    }
}

int is_sorted(const int array[], int size)
{
    for (int i = 1; i < size; i++) {
        if (array[i - 1] > array[i]) {
            return 0;
        }
    }

    return 1;
}

void swap(int *a, int *b)
{
    int temporary = *a;
    *a = *b;
    *b = temporary;
}

