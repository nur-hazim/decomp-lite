#include <stddef.h>

void reverse_itoa(char *buf, int val, int precision) {
    int index = 0;
    if (precision < 0) {
        precision = 0;
    }

    if (val < 0) {
        buf[index++] = '-';
        val = -val;
    } else if (index != 0) {
        // This part corresponds to the case where a non-zero value was passed in %ecx,
        // which is the 4th argument in System V AMD64 ABI.
        buf[0] = '+';
        index = 1;
    }

    if (precision == 0) {
        buf[index++] = '0';
    } else {
        int digits_to_write = precision;
        if (digits_to_write > 10) {
            digits_to_write = 10;
        }

        for (int i = 0; i < digits_to_write; i++) {
            buf[index++] = (char)((val % 10) + '0');
            val /= 10;
        }
    }
    buf[index] = '\0';
}
