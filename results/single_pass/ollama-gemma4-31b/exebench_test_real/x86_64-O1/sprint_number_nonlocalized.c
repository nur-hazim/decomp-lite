#include <stddef.h>

/**
 * Converts a double-precision floating point number to a string representation.
 * The function handles the sign, extracts up to 10 digits of the integer part,
 * and up to 9 digits of the fractional part, removing trailing zeros from the fraction.
 * 
 * @param buf A buffer where the resulting string will be stored.
 * @param val The double value to convert.
 * @return The length of the resulting string.
 */
int double_to_string(char *buf, double val) {
    int index = 0;
    int sign = 0;

    if (val < 0) {
        buf[index++] = '-';
        sign = 1;
        val = -val;
    }

    // Truncate to get the integer part
    int int_part = (int)val;
    double frac_part = val - (double)int_part;

    // Extract digits of the integer part
    int started = 0;
    int temp_int = int_part;
    int divisor = 1000000000; // Start with 10^9

    for (int i = 0; i < 10; ++i) {
        int digit = temp_int / divisor;
        temp_int %= divisor;
        if (digit != 0) {
            buf[index++] = (char)(digit + '0');
            started = 1;
        } else if (started) {
            buf[index++] = '0';
        }
        divisor /= 10;
    }

    if (!started) {
        buf[index++] = '0';
    }

    // Extract digits of the fractional part
    // The constant used in binary is likely 1,000,000,000.0
    double multiplier = 1000000000.0;
    int temp_frac = (int)(frac_part * multiplier);

    if (temp_frac < 0) {
        temp_frac = -temp_frac;
    }

    if (temp_frac != 0) {
        buf[index++] = '.';
        int f_divisor = 100000000; // Start with 10^8
        for (int i = 0; i < 9; ++i) {
            int digit = temp_frac / f_divisor;
            temp_frac %= f_divisor;
            buf[index++] = (char)(digit + '0');
            f_divisor /= 10;
        }

        // Remove trailing zeros from the fractional part
        while (index > 0 && buf[index - 1] == '0') {
            buf[--index] = '\0';
        }
    }

    buf[index] = '\0';
    return index;
}
