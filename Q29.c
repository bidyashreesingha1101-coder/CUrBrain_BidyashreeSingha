#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool validateClickstream(const char *target, const char *stream) {
    size_t i = 0;
    size_t j = 0;
    size_t target_len = strlen(target);
    size_t stream_len = strlen(stream);

    while (i < target_len && j < stream_len) {
        if (target[i] == stream[j]) {
            i++;
        }
        j++;
    }
    return i == target_len;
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
    char target[4096];
    char stream[16384];

    printf("Enter target sequence (press Enter for empty): ");
    read_line(target, sizeof(target));

    printf("Enter event stream (press Enter for empty): ");
    read_line(stream, sizeof(stream));

    printf("Result: %s\n", validateClickstream(target, stream) ? "True" : "False");
    return 0;
}
