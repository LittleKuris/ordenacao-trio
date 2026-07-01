#include <stdio.h>
#include "../src/include/sorting.h"
#include "../src/include/utils.h"

typedef void (*SortFunction)(int[], int);

static int run_test(const char *name, SortFunction sort_function)
{
    int test_cases[][8] = {
        { 5, 4, 3, 2, 1, 0, -1, -2 },
        { 1, 2, 3, 4, 5, 6, 7, 8 },
        { 9, 9, 3, 3, 1, 1, 5, 5 },
        { 10, -3, 7, 0, -8, 2, 4, 1 }
    };

    int total_cases = (int) (sizeof(test_cases) / sizeof(test_cases[0]));
    int size = 8;

    for (int i = 0; i < total_cases; i++) {
        sort_function(test_cases[i], size);

        if (!is_sorted(test_cases[i], size)) {
            printf("[ERRO] %s falhou no caso %d\n", name, i + 1);
            return 0;
        }
    }

    printf("[OK] %s\n", name);
    return 1;
}

int main(void)
{
    int passed = 1;

    passed &= run_test("Bubble Sort", bubble_sort);
    passed &= run_test("Selection Sort", selection_sort);
    passed &= run_test("Insertion Sort", insertion_sort);
    passed &= run_test("Merge Sort", merge_sort);
    passed &= run_test("Quick Sort", quick_sort);
    passed &= run_test("Heap Sort", heap_sort);

    if (passed) {
        printf("\nTodos os testes passaram.\n");
        return 0;
    }

    printf("\nAlgum teste falhou.\n");
    return 1;
}

