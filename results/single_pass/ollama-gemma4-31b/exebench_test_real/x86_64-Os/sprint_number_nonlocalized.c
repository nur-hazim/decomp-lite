#include <stdio.h>

int double_to_str(char *buf, double val) {
    int len = 0;
    int int_val = (int)val;
    double diff = val - (double)int_val;

    if (val < 0) {
        buf[len++] = '-';
        if (int_val == 0) {
            // Special case for values between -1 and 0
            // The assembly handles this via cmovns %eax, %edi
            // but essentially we need the absolute value.
        }
        int_val = -int_val;
    }

    int divisor = 1000000000;
    int has_digits = 0;
    int temp_int = int_val;

    for (int i = 0; i < 10; i++) {
        int digit = temp_int / divisor;
        temp_int %= divisor;
        if (digit != 0) {
            buf[len++] = (char)(digit + '0');
            has_digits = 1;
        }
        divisor /= 10;
    }

    if (!has_digits) {
        buf[len++] = '0';
    }

    // Fractional part: multiply by 1e9 and convert to integer
    double frac_scaled = diff * 1000000000.0;
    int frac_int = (int)frac_scaled;
    if (frac_int < 0) {
        frac_int = -frac_int;
    }

    if (frac_int != 0) {
        buf[len++] = '.';
        int f_divisor = 100000000;
        int temp_frac = frac_int;
        for (int i = 0; i < 9; i++) {
            int digit = temp_frac / f_divisor;
            temp_frac %= f_divisor;
            buf[len++] = (char)(digit + '0');
            f_divisor /= 10;
        }
    }

    buf[len] = '\0';

    // Remove trailing zeros from the fractional part
    int end = len - 1;
    while (end > 0 && buf[end] == '0') {
        buf[end] = '\0';
        end--;
    }
    
    // If we removed all digits after the dot, remove the dot too
    if (end > 0 && buf[end] == '.') {
        buf[end] = '\0';
        end--;
    }

    // The assembly returns ecx, which is the length of the string.
    // Let's calculate final length.
    int final_len = 0;
    while (buf[final_len] != '\0') {
        final_len++;
    }
    return final_len;
}
