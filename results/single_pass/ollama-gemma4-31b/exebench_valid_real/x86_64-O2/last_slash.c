#include <stddef.h>

int count_slashes(const char *str, int *slash_count, int *length) {
    if (!str || *str == '\0') {
        *slash_count = 0;
        *length = 0;
        return 0;
    }

    int count = 0;
    int len = 0;
    int last_pos = 0;
    const char *p = str + 1;
    unsigned char c = (unsigned char)*str;

    while (1) {
        if (c == '/') {
            count++;
            last_pos = len;
        }

        c = (unsigned char)*p;
        len++;

        if (c == '\0') {
            break;
        }
        if (len == 256) {
            break;
        }

        p++;
    }

    *slash_count = count;
    *length = len;
    return last_pos;
}
