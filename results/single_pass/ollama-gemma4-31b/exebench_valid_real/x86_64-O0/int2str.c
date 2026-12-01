#include <stddef.h>

void itoa_custom(int val, char *out_str, int base) {
    if (base <= 1 || base > 36) {
        if (out_str) {
            out_str[0] = '\0';
        }
        return;
    }

    char temp_buf[32];
    char *ptr = temp_buf;
    int rem = val;

    if (val < 0 && base == 10) {
        rem = -val;
    }

    unsigned int u_rem = (unsigned int)rem;
    unsigned int u_base = (unsigned int)base;
    const char *digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    while (u_rem != 0) {
        int digit = u_rem % u_base;
        *ptr++ = digits[digit];
        u_rem /= u_base;
    }

    if (val < 0 && base == 10) {
        *ptr++ = '-';
    }

    char *dest = out_str;
    while (ptr > temp_buf) {
        *dest++ = *(--ptr);
    }
    *dest = '\0';
}
