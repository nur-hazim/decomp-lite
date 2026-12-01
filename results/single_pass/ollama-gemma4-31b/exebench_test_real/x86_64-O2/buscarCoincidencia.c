#include <stddef.h>

int find_longest_prefix(const char *s1, const char *s2, int *best_index) {
    int max_len = 0;
    const char *current_s1 = s1;

    for (int i = 0; i < 8192; ++i) {
        int j = 1;
        while (j < 8193 && max_len < 15) {
            if (current_s1[j - 1] == s2[j - 1]) {
                if (j > max_len) {
                    *best_index = i;
                    max_len = j;
                }
                j++;
            } else {
                break;
            }
        }
        current_s1++;
    }

    return max_len;
}
