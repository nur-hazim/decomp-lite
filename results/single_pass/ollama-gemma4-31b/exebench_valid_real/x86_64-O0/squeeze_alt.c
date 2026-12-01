#include <stddef.h>

void remove_chars(char *str, const char *chars) {
    int dest_idx = 0;
    int src1_idx = 0;

    while (str[src1_idx] != '\0') {
        int found = 0;
        int src2_idx = 0;

        while (chars[src2_idx] != '\0') {
            if (str[src1_idx] == chars[src2_idx]) {
                found = 1;
                break;
            }
            src2_idx++;
        }

        if (!found) {
            str[dest_idx] = str[src1_idx];
            dest_idx++;
        }
        src1_idx++;
    }
    str[dest_idx] = '\0';
}
