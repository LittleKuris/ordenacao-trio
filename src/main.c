#include <stdio.h>
#include "include/sorting.h"
#include "include/utils.h"

#define ARRAY_SIZE 10

static void run_algorithm(const char *name, void (*sort_function)(int[], int), const int original[], int size)
{
    int copy[ARRAY_SIZE];

    copy_array(original, copy, size);

    printf("%s\n", name);
    printf("Antes:  ");
    print_array(copy, size);

    sort_function(copy, size);

    printf("Depois: ");
    print_array(copy, size);
    printf("Status: %s\n\n", is_sorted(copy, size) ? "ordenado" : "erro");
}

int main(void)
{
    int values[ARRAY_SIZE] = { 42, 7, 19, 3, 25, 1, 11, 8, 30, 15 };

    printf("Projeto de Algoritmos de Ordenacao em C\n");
    printf("=======================================\n\n");

    run_algorithm("Bubble Sort", bubble_sort, values, ARRAY_SIZE);
    run_algorithm("Selection Sort", selection_sort, values, ARRAY_SIZE);
    run_algorithm("Insertion Sort", insertion_sort, values, ARRAY_SIZE);
    run_algorithm("Merge Sort", merge_sort, values, ARRAY_SIZE);
    run_algorithm("Quick Sort", quick_sort, values, ARRAY_SIZE);
    run_algorithm("Heap Sort", heap_sort, values, ARRAY_SIZE);

    return 0;
}

