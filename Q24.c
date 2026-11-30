#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int shortestSubarraySum(const int *arr, int n, int target) {
    if (n <= 0 || arr == NULL) {
        return 0;
    }

    int min_len = INT_MAX;

    for (int i = 0; i < n; i++) {
        long long running_sum = 0;
        for (int j = i; j < n; j++) {
            running_sum += arr[j];
            if (running_sum >= target) {
                int len = j - i + 1;
                if (len < min_len) {
                    min_len = len;
                }
                break;
            }
        }
    }

    return (min_len == INT_MAX) ? 0 : min_len;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }

    int *arr = NULL;
    if (n > 0) {
        arr = malloc((size_t)n * sizeof(int));
        if (arr == NULL) {
            return 1;
        }
        for (int i = 0; i < n; i++) {
            if (scanf("%d", &arr[i]) != 1) {
                free(arr);
                return 1;
            }
        }
    }

    int target;
    if (scanf("%d", &target) != 1) {
        free(arr);
        return 1;
    }

    printf("%d\n", shortestSubarraySum(arr, n, target));

    free(arr);
    return 0;
}
