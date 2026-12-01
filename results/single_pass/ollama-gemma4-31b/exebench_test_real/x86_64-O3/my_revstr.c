#include <string.h>

char* reverse_first_half(char* s) {
    if (*s == '\0') {
        return s;
    }

    int len = strlen(s + 1) + 1;
    int half_len = len / 2;

    if (half_len == 0) {
        return s;
    }

    char *left = s;
    char *right = s + half_len - 1;
    char *mid = s + half_len;

    while (left != mid) {
        unsigned char tmp_r = (unsigned char)*right;
        unsigned char tmp_l = (unsigned char)*left;
        left++;
        right--;
        *(left - 1) = tmp_r;
        *(right + 1) = tmp_l;
    }

    return s;
}
