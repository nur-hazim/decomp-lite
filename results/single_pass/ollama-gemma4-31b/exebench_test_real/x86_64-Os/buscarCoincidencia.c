#include <stddef.h>

int find_longest_match(const unsigned char *src, const unsigned char *pattern, int *best_index) {
    int max_len = 0;
    for (int i = 0; i < 8192; ++i) {
        for (int j = 1; j <= 8192; ++j) {
            if (src[i + j - 1] == pattern[j - 1]) {
                if (max_len < j) {
                    *best_index = i;
                    max_len = j;
                }
                if (max_len == 15) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    return max_len;
}
