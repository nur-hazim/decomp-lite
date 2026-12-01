#include <string.h>

extern const char *ignored_chars;

int parse_hex_string(char *str, int *arr) {
    int i = 0;
    for (int j = 0; j <= 3; j++) {
        arr[j] = 0;
    }

    while (1) {
        char c = *str;
        str++;

        if (c == '\0') {
            break;
        }

        int val;
        if (c > '/' && c <= '9') {
            val = c - '0';
        } else if (c > '`' && c <= 'f') {
            val = c - 'a' + 10;
        } else if (c > '@' && c <= 'F') {
            val = c - 'A' + 10;
        } else {
            if (strchr(ignored_chars, c) == NULL) {
                return 0;
            }
            continue;
        }

        if (i > 31) {
            // The assembly allows i to increment beyond 31 but stops processing.
            // However, the final check is specifically for i == 32.
        } else {
            int idx = i / 8;
            arr[idx] = (arr[idx] << 4) | val;
        }
        i++;
    }

    return (i == 32) ? 1 : 0;
}
