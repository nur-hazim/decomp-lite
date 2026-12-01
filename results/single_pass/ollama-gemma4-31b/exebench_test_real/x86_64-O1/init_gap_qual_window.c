#include <stddef.h>

void fill_non_space_chars(int *out, const char *in, int len) {
    out[0] = -1;
    out[1] = -1;
    out[2] = -1;
    out[3] = -1;

    int count = 0;
    int in_idx = -1;
    int out_idx = 4;

    while (count <= 3) {
        in_idx++;
        if (in_idx < len) {
            unsigned char c = (unsigned char)in[in_idx];
            if (c != ' ') {
                out[out_idx++] = (int)(signed char)c;
                count++;
                if (count > 3) {
                    break;
                }
            }
        } else {
            out[out_idx++] = -1;
            count++;
            if (count > 3) {
                break;
            }
            in_idx = len;
        }
    }
}
