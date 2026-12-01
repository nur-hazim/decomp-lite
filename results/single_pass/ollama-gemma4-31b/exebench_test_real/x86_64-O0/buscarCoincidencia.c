#include <stddef.h>

int find_longest_match(const char *str1, const char *str2, int *result_index) {
    int max_len = 0;
    for (int i = 0; i <= 8191; ++i) {
        int current_len = 0;
        for (int j = 0; j <= 8191; ++j) {
            if (str1[i + j] == str2[j]) {
                current_len++;
                if (current_len > max_len) {
                    *result_index = i;
                    max_len = current_len;
                }
            } else {
                break;
            }

            if (max_len == 15) {
                break;
            }
        }
    }
    return max_len;
}
