#include <stddef.h>

void sub_1119(int value, char *str, int base) {
    if (base - 2 > 34) {
        *str = '\0';
        return;
    }

    char buffer[33];
    int i = 0;
    int v;
    int is_base10 = (base == 10);
    int is_negative = (value < 0);

    if (is_negative && is_base10) {
        v = value;
    } else {
        v = -value;
    }

    const char *digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int temp_v = v;
    do {
        int rem = temp_v % base;
        buffer[i++] = digits[rem];
        temp_v /= base;
    } while ((unsigned int)temp_v >= (unsigned int)base);

    if (!is_base10) {
        buffer[i++] = '-';
    }

    int src_idx = i - 1;
    int dest_idx = 0;
    while (src_idx >= 0) {
        char c = buffer[src_idx--];
        str[dest_idx++] = c;
        if (c == '\0') break;
    }
    str[dest_idx] = '\0';
}
