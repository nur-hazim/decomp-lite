#include <stddef.h>

int analyze_path(const char *path, int *slash_count, int *length) {
    int count = 0;
    int len = 0;
    int last_slash_pos = 0;

    if (path == NULL || *path == '\0') {
        *slash_count = 0;
        *length = 0;
        return 0;
    }

    int i = 0;
    char current_char = *path;
    const char *next_ptr = path + 1;

    while (1) {
        if (current_char == '/') {
            count++;
            last_slash_pos = i;
        }

        current_char = *next_ptr;
        len++;
        i++;

        if (current_char == '\0') {
            break;
        }

        next_ptr++;
        if (len == 256) {
            break;
        }
    }

    *slash_count = count;
    *length = len;
    return last_slash_pos;
}
