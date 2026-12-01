#include <stddef.h>

void sub_1100(int val, char *buf) {
    int abs_val = val;
    if (abs_val < 0) {
        abs_val = -abs_val;
    }

    int current_abs = abs_val;
    char *p = buf;
    while (1) {
        int q = current_abs / 10;
        int r = current_abs % 10;
        *p++ = (char)(r + '0');
        if (current_abs <= 9) {
            break;
        }
        current_abs = q;
    }

    if (val < 0) {
        *p = '-';
        p = buf + 2;
    }
    *p = '\0';
}
