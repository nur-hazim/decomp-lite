#include <stddef.h>

char* sub_1160(char* s) {
    if (s == NULL || *s == '\0') {
        return s;
    }

    int last_idx = 0;
    while (s[last_idx + 1] != '\0') {
        last_idx++;
    }

    int half = last_idx / 2;
    if (half == 0) {
        return s;
    }

    char* base = s;
    char* end_ptr = s + last_idx;
    char* mid_ptr = s + half;
    char* left_ptr = s;

    while (left_ptr != mid_ptr) {
        unsigned char tmp_l = (unsigned char)*left_ptr;
        int offset = (int)(end_ptr - left_ptr);
        left_ptr++;
        char* right_ptr = base + offset;
        unsigned char tmp_r = (unsigned char)*right_ptr;

        *(left_ptr - 1) = tmp_r;
        *right_ptr = tmp_l;
    }

    return s;
}
