#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int minSubarraySum(const int *arr, int n) {
    int min_sum = INT_MAX;

    for (int i = 0; i < n; i++) {
        int running_sum = 0;
        for (int j = i; j < n; j++) {
            running_sum += arr[j];
            if (running_sum < min_sum) {
                min_sum = running_sum;
            }
        }
    }

    return min_sum;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int *arr = malloc((size_t)n * sizeof(int));
    if (arr == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            free(arr);
            return 1;
        }
    }

    printf("%d\n", minSubarraySum(arr, n));

    free(arr);
    return 0;
}
