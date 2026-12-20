#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

bool hasBookPair(const int *prices, int n, long long budget) {
    int left = 0;
    int right = n - 1;

    while (left < right) {
        long long current_sum = (long long)prices[left] + (long long)prices[right];
        if (current_sum == budget) {
            return true;
        } else if (current_sum < budget) {
            left++;
        } else {
            right--;
        }
    }
    return false;
}

int main(void) {
    int n;
    printf("Enter number of books (N): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int *prices = NULL;
    if (n > 0) {
        prices = (int *)malloc((size_t)n * sizeof(int));
        if (!prices) {
            printf("Memory allocation failed.\n");
            return 1;
        }
        printf("Enter %d sorted book prices: ", n);
        for (int i = 0; i < n; i++) {
            if (scanf("%d", &prices[i]) != 1) {
                printf("Invalid price.\n");
                free(prices);
                return 1;
            }
        }
    }

    long long budget;
    printf("Enter budget: ");
    if (scanf("%lld", &budget) != 1) {
        printf("Invalid budget.\n");
        free(prices);
        return 1;
    }

    bool found = hasBookPair(prices, n, budget);
    printf("Result: %s\n", found ? "True" : "False");

    free(prices);
    return 0;
}
