#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int first;
    int second;
} TempPair;

static long long ll_abs(long long x) {
    return (x < 0) ? -x : x;
}

TempPair calibrateTemperature(const int *temps, int n, int target) {
    int left = 0;
    int right = n - 1;

    int best_left = left;
    int best_right = right;
    long long best_diff = ll_abs((long long)temps[left] + temps[right] - target);

    while (left < right) {
        long long sum = (long long)temps[left] + temps[right];
        long long diff = ll_abs(sum - target);

        if (diff < best_diff) {
            best_diff = diff;
            best_left = left;
            best_right = right;
        }

        if (diff == 0) {
            break;
        }

        if (sum < target) {
            left++;
        } else {
            right--;
        }
    }

    TempPair result = {temps[best_left], temps[best_right]};
    return result;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2) {
        return 1;
    }

    int *temps = malloc((size_t)n * sizeof(int));
    if (temps == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &temps[i]) != 1) {
            free(temps);
            return 1;
        }
    }

    int target;
    if (scanf("%d", &target) != 1) {
        free(temps);
        return 1;
    }

    TempPair ans = calibrateTemperature(temps, n, target);
    printf("(%d, %d)\n", ans.first, ans.second);

    free(temps);
    return 0;
}
