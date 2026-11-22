#include <stdio.h>
#include <stdlib.h>

static void runningSuffixSumInPlace(int *arr, int n) {
    long long suffix_sum = 0;
    for (int i = n - 1; i >= 0; i--) {
        int current = arr[i];
        arr[i] = (int)suffix_sum;
        suffix_sum += current;
    }
}

static void printArray(const int *arr, int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i + 1 < n) {
            printf(", ");
        }
    }
    printf("]\n");
}

int main(void) {
    int n;

    printf("Enter number of elements (N >= 0): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int *arr = NULL;
    if (n > 0) {
        arr = (int *)malloc((size_t)n * sizeof(int));
        if (!arr) {
            printf("Memory allocation failed.\n");
            return 1;
        }

        printf("Enter %d integers: ", n);
        for (int i = 0; i < n; i++) {
            if (scanf("%d", &arr[i]) != 1) {
                printf("Invalid input.\n");
                free(arr);
                return 1;
            }
        }
    }

    runningSuffixSumInPlace(arr, n);

    printf("Running suffix sum array: ");
    printArray(arr, n);

    free(arr);
    return 0;
}
