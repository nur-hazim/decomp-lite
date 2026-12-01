#include <stddef.h>

void extract_non_space_chars(int *out, const char *in, int len) {
    for (int i = 0; i < 4; ++i) {
        out[i] = -1;
    }

    int count = 0;
    int j = 4;
    int i = -1;

    while (count < 4) {
        i++;
        if (i < len) {
            char c = in[i];
            if (c != ' ') {
                out[j++] = (int)c;
                count++;
            }
        } else {
            out[j++] = -1;
            count++;
            i = len;
        }
    }
}
