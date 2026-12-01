#include <stddef.h>

void sub_10f9(char *str, int val2, int val3, int len) {
    int shift2 = (val2 % 26) + 26;
    int r8d = (val2 < 0 && (val2 & 1));

    for (int i = 0; i < len; i++) {
        unsigned char c = (unsigned char)str[i];
        if (c >= 'A' && c <= 'Z') {
            int shifted = (c - 'A' + shift2) % 26;
            if (r8d == 0) {
                str[i] = (shifted % 2 == 0) ? (shifted + 'a') : (shifted + 'A');
            } else {
                str[i] = (shifted % 2 == 0) ? (shifted + 'A') : (shifted + 'a');
            }
        } else if (c >= 'a' && c <= 'z') {
            int shifted = (c - 'a' + shift2) % 26;
            if (r8d == 0) {
                str[i] = (shifted % 2 == 0) ? (shifted + 'a') : (shifted + 'A');
            } else {
                str[i] = (shifted % 2 == 0) ? (shifted + 'A') : (shifted + 'a');
            }
        } else if (c >= '0' && c <= '9') {
            int digit_val = c - '0';
            int res = (val3 + digit_val - 48) % 10;
            if (res < 0) res += 10;
            str[i] = res + '0';
        }
    }
}
