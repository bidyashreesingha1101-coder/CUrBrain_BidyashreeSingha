#include <stdbool.h>
#include <stdio.h>
#include <string.h>

static bool is_valid_dir(char c) {
    return c == 'N' || c == 'S' || c == 'E' || c == 'W';
}

bool isReturnToBase(const char *log) {
    int left = 0;
    int right = (int)strlen(log) - 1;

    while (left < right) {
        while (left < right && !is_valid_dir(log[left])) {
            left++;
        }
        while (left < right && !is_valid_dir(log[right])) {
            right--;
        }
        if (left < right && log[left] != log[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

static void read_line(char *buf, size_t size) {
    if (fgets(buf, (int)size, stdin) == NULL) {
        buf[0] = '\0';
        return;
    }
    size_t len = strlen(buf);
    if (len > 0 && buf[len - 1] == '\n') {
        buf[len - 1] = '\0';
    }
}

int main(void) {
    char log[4096];
    printf("Enter drone flight log: ");
    read_line(log, sizeof(log));

    printf("Result: %s\n", isReturnToBase(log) ? "True" : "False");
    return 0;
}
