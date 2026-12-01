#include <stddef.h>

int format_integer(char *out, int value, int base, int force_sign) {
    int started = 0;
    int index = 1;
    int current_base = 0;
    int divisor = 1000000000;

    if (base < 0) {
        current_base = 0;
        started = 0;
    } else {
        current_base = base;
        started = (base > 9) ? 1 : 0;
    }

    if (value < 0) {
        out[0] = '-';
        value = -value;
    } else if (force_sign != 0) {
        out[0] = '+';
    }

    for (int i = 10; i >= 1; i--) {
        if (i == current_base) {
            started = 1;
        }

        int quotient = value / divisor;
        int remainder = value % divisor;
        value = remainder;

        if (quotient != 0 || started) {
            out[index++] = (char)(quotient + '0');
            started = 1;
        }
        divisor /= 10;
    }

    if (!started) {
        out[index++] = '0';
    }

    out[index] = '\0';
    return index;
}
