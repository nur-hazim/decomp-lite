#include <stddef.h>

void strip_carriage_returns(char *dst, const char *src) {
    size_t src_idx = 0;
    size_t dst_idx = 0;

    while (1) {
        char c = src[src_idx];
        if (c == '\r') {
            src_idx++;
        } else {
            dst[dst_idx] = c;
            if (c == '\0') {
                break;
            }
            dst_idx++;
            src_idx++;
        }
    }
}
