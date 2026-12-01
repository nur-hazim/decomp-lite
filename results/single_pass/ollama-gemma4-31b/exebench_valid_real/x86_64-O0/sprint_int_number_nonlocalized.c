#include <stddef.h>

void itostr(char *buffer, int value, int precision, int show_sign) {
    int pos = 0;
    int flag = 0;
    int divisor = 1000000000;
    int i;

    if (precision < 0) {
        precision = 0;
    }
    if (precision > 9) {
        flag = 1;
    }

    if (value < 0) {
        buffer[pos++] = '-';
        value = -value;
    } else if (show_sign != 0) {
        buffer[pos++] = '+';
    }

    for (i = 10; i > 0; i--) {
        if (precision == i) {
            flag = 1;
        }

        int digit = value / divisor;
        value %= divisor;

        if (digit != 0 || flag != 0) {
            buffer[pos++] = (char)(digit + '0');
            flag = 1;
        }

        // The assembly uses a fixed-point multiplication to divide by 10:
        // temp = (divisor * 0x66666667) >> 32;
        // divisor = temp >> 2;
        // This is equivalent to divisor /= 10.
        divisor /= 10;
    }

    if (flag == 0) {
        buffer[pos++] = '0';
    }

    buffer[pos] = '\0';
}
