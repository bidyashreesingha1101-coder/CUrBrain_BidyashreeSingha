#include <stdio.h>
#include <stdlib.h>

static int deleteFirstOccurrence(int *arr, int n, int target) {
    int found_idx = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            found_idx = i;
            break;
        }
    }

    if (found_idx == -1) {
        return n;
    }

    for (int i = found_idx; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    return n - 1;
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
    int n, target;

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

    printf("Enter target value to delete: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid target.\n");
        free(arr);
        return 1;
    }

    n = deleteFirstOccurrence(arr, n, target);

    printf("Updated array (length %d): ", n);
    printArray(arr, n);

    free(arr);
    return 0;
}
