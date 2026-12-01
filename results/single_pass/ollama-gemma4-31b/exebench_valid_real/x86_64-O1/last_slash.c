#include <stddef.h>

int analyze_path(const char *path, int *slash_count, int *total_len) {
    int slashes = 0;
    int length = 0;
    int last_slash_pos = 0;

    if (path == NULL || path[0] == '\0') {
        *slash_count = 0;
        *total_len = 0;
        return 0;
    }

    int i = 0;
    while (path[i] != '\0') {
        if (path[i] == '/') {
            slashes++;
            last_slash_pos = i;
        }
        i++;
        if (i > 255) {
            break;
        }
    }

    *slash_count = slashes;
    *total_len = i;
    return last_slash_pos;
}
