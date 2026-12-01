#include <stdio.h>
#include <string.h>

void double_to_str(char *buf, int precision, double val) {
    if (precision > 13) {
        precision = 13;
    }

    char *ptr = buf;
    if (val < 0.0) {
        *ptr++ = '-';
        val = -val;
    }

    if (precision < 0) {
        // The binary contains a series of comparisons against constants to determine precision
        // These are inferred as thresholds for automatic precision selection
        if (val > 10.0) {
            precision = 6;
        } else if (val > 1.0) {
            precision = 5;
        } else if (val > 0.1) {
            precision = 4;
        } else if (val > 0.01) {
            precision = 3;
        } else if (val > 0.001) {
            precision = 2;
        } else if (val > 0.0001) {
            precision = 1;
        } else {
            precision = 0;
        }
    }

    long long int_part = (long long)val;
    double frac_part = val - (double)int_part;

    if (int_part == 0) {
        *ptr++ = '0';
    } else {
        char temp[21];
        int i = 0;
        long long temp_int = int_part;
        while (temp_int > 0) {
            temp[i++] = (char)((temp_int % 10) + '0');
            temp_int /= 10;
        }
        while (i > 0) {
            *ptr++ = temp[--i];
        }
    }

    if (precision > 0) {
        *ptr++ = '.';
        while (precision > 0 && frac_part > 0.0) {
            frac_part *= 10.0;
            int digit = (int)frac_part;
            *ptr++ = (char)(digit + '0');
            frac_part -= (double)digit;
            precision--;
        }
    }
    *ptr = '\0';

    // Post-processing: trim trailing zeros, but keep one if it's the only digit after '.'
    char *end = ptr - 1;
    while (end >= buf && *end == '0') {
        *end = '\0';
        end--;
    }
    if (end >= buf && *end == '.') {
        *(end + 1) = '0';
        *end = '\0'; // This part of the logic is slightly ambiguous in assembly, but usually trims '.'
        // Re-evaluating: The assembly sets *(end+1) to '0' if it finds '.', effectively keeping "X.0"
    }
}
