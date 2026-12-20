#include <stdio.h>
#include <stdlib.h>

int *sortedSquares(const int *nums, int n) {
    if (n <= 0) {
        return NULL;
    }

    int *res = (int *)malloc((size_t)n * sizeof(int));
    if (!res) {
        return NULL;
    }

    int left = 0;
    int right = n - 1;
    int pos = n - 1;

    while (left <= right) {
        long long left_sq = (long long)nums[left] * (long long)nums[left];
        long long right_sq = (long long)nums[right] * (long long)nums[right];

        if (left_sq > right_sq) {
            res[pos] = (int)left_sq;
            left++;
        } else {
            res[pos] = (int)right_sq;
            right--;
        }
        pos--;
    }
    return res;
}

int main(void) {
    int n;
    printf("Enter number of elements (N): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int *nums = NULL;
    if (n > 0) {
        nums = (int *)malloc((size_t)n * sizeof(int));
        if (!nums) {
            printf("Memory allocation failed.\n");
            return 1;
        }
        printf("Enter %d sorted integers: ", n);
        for (int i = 0; i < n; i++) {
            if (scanf("%d", &nums[i]) != 1) {
                printf("Invalid input.\n");
                free(nums);
                return 1;
            }
        }
    }

    int *res = sortedSquares(nums, n);
    if (n > 0 && !res) {
        printf("Memory allocation failed.\n");
        free(nums);
        return 1;
    }

    printf("Sorted squares: [");
    for (int i = 0; i < n; i++) {
        printf("%d%s", res[i], (i + 1 < n) ? ", " : "");
    }
    printf("]\n");

    free(res);
    free(nums);
    return 0;
}
