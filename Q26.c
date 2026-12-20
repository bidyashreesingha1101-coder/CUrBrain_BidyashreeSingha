#include <stdio.h>
#include <stdlib.h>

static void swap_int(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void segregateEvens(int *arr, int n) {
    int slow = 0;
    for (int fast = 0; fast < n; fast++) {
        if (arr[fast] % 2 == 0) {
            swap_int(&arr[slow], &arr[fast]);
            slow++;
        }
    }
}

int main(void) {
    int n;
    printf("Enter number of elements (N): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int *arr = NULL;
    if (n > 0) {
        arr = (int *)malloc((size_t)n * sizeof(int));
        if (!arr) {
            printf("Memory allocation failed.\n");
            return 1;
        }
        printf("Enter %d integers separated by spaces: ", n);
        for (int i = 0; i < n; i++) {
            if (scanf("%d", &arr[i]) != 1) {
                printf("Invalid input.\n");
                free(arr);
                return 1;
            }
        }
    }

    segregateEvens(arr, n);

    printf("Partitioned array: [");
    for (int i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i + 1 < n) ? ", " : "");
    }
    printf("]\n");

    free(arr);
    return 0;
}
