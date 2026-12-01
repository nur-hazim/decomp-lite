#include <stddef.h>

int count_slashes(const char *str, int *slash_count, int *length) {
    int i = 0;
    int count = 0;
    int last_pos = 0;
    int processed_len = 0;

    while (1) {
        processed_len = i;
        if (str[i] == '\0') {
            break;
        }
        if (i == 256) {
            processed_len = 256;
            break;
        }
        if (str[i] == '/') {
            count++;
            last_pos = i;
        }
        i++;
    }

    *slash_count = count;
    *length = processed_len;
    return last_pos;
}
