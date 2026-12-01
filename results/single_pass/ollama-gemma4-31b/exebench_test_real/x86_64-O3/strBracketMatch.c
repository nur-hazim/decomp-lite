#include <stddef.h>

void parse_quoted_offsets(const char *src, int *offsets, int *count, int *end_pos) {
    if (src == NULL || *src == '\0') {
        if (count != NULL) *count = -1;
        if (end_pos != NULL) *end_pos = -1;
        return;
    }

    int i = 0;
    int found = 0;
    while (src[i] != '\0') {
        if (src[i] == '"') {
            if (offsets != NULL) {
                offsets[found++] = i;
            } else {
                found++;
            }

            i++;
            while (src[i] != '\0' && src[i] != '"') {
                if (src[i] == '\\') {
                    i++;
                }
                i++;
            }

            if (src[i] == '\0') {
                if (count != NULL) *count = -1;
                if (end_pos != NULL) *end_pos = -1;
                return;
            }

            if (offsets != NULL) {
                offsets[found++] = i;
            } else {
                found++;
            }
            i++;
        } else {
            i++;
        }
    }

    if (count != NULL) *count = found;
    if (end_pos != NULL) *end_pos = i;
}
