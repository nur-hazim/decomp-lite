#include <stddef.h>

int find_longest_match(const char *s1, const char *s2, int *out_idx) {
    int i = 0;
    int max_len = 0;
    while (i < 8192) {
        for (int len = 1; len <= 8192; ++len) {
            if ((unsigned char)(s1 + i)[len - 1] != (unsigned char)s2[len - 1]) {
                break;
            }
            if (len > max_len) {
                max_len = len;
                *out_idx = i;
            }
            if (max_len == 15) {
                break;
            }
        }
        i++;
    }
    return max_len;
}
