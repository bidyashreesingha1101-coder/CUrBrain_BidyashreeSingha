#include <stdio.h>
#include <stdlib.h>

static void reverse(int *arr, int left, int right) {
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

static void rotateRight(int *nums, int n, int k) {
    if (n <= 1) {
        return;
    }
    k %= n;
    if (k == 0) {
        return;
    }
    reverse(nums, 0, n - 1);
    reverse(nums, 0, k - 1);
    reverse(nums, k, n - 1);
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
    long long k_input;

    printf("Enter number of elements (N >= 1): ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid array size.\n");
        return 1;
    }

    int *nums = (int *)malloc((size_t)n * sizeof(int));
    if (!nums) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1) {
            printf("Invalid input.\n");
            free(nums);
            return 1;
        }
    }

    printf("Enter non-negative rotation steps k: ");
    if (scanf("%lld", &k_input) != 1 || k_input < 0) {
        printf("Invalid k.\n");
        free(nums);
        return 1;
    }

    int k = (int)(k_input % n);
    rotateRight(nums, n, k);

    printf("Rotated array: ");
    printArray(nums, n);

    free(nums);
    return 0;
}
