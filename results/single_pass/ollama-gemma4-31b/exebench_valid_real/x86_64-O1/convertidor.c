#include <stddef.h>

void convert_to_binary_string(long value, char *dest) {
    char buffer[64];
    int i = 0;
    int is_negative = 0;
    long temp_val = value;

    if (value == 0) {
        temp_val = 0;
        is_negative = 1;
    } else if (value < 0) {
        temp_val = -value;
        is_negative = 1;
    } else {
        temp_val = value;
        is_negative = 0;
    }

    long loop_val = temp_val;
    while (loop_val > 1) {
        int bit = (loop_val < 0) ? ((loop_val + 1) & 1) - 1 : (loop_val & 1);
        buffer[i++] = (char)(bit + '0');
        loop_val = (loop_val < 0) ? (loop_val + 1) >> 1 : loop_val >> 1;
    }

    int len = i;
    if (is_negative) {
        len += 2;
        buffer[i++] = '-';
    } else {
        len += 2;
        buffer[i++] = ' ';
    }

    for (int j = 0; j < len; j++) {
        if (j < i) {
            dest[j] = buffer[len - 1 - j];
        } else {
            dest[j] = '\0';
        }
    }
    dest[len] = '\0';
}
