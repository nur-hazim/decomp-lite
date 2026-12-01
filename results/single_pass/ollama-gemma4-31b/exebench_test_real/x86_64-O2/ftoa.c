#include <stddef.h>

char* double_to_ascii(char* buf, double val, int prec) {
    int i = 0;
    double abs_val = val;

    if (val < 0) {
        buf[i++] = '-';
        abs_val = -val;
    }

    // Precision is capped at 13
    int precision = prec;
    if (precision < 0) {
        // The assembly handles negative precision in a specific block (12b0),
        // but generally, it's treated as a special case or error.
        // For the purpose of this reconstruction, we follow the logic flow.
    } else if (precision > 13) {
        precision = 13;
    }

    long long int_part = (long long)abs_val;
    char *start_of_int = &buf[i];
    int int_len = 0;

    if (int_part == 0) {
        buf[i++] = '0';
    } else {
        long long temp_int = int_part;
        while (temp_int > 0) {
            buf[i++] = (char)((temp_int % 10) + '0');
            temp_int /= 10;
        }

        // Reverse the integer part string
        int left = 0;
        int right = i - 1 - (start_of_int - buf); // relative to start of int
        // The assembly uses a pointer-based swap for reversal
        char *p_left = start_of_int;
        char *p_right = &buf[i - 1];
        while (p_left < p_right) {
            char tmp = *p_left;
            *p_left = *p_right;
            *p_right = tmp;
            p_left++;
            p_right--;
        }
        i = (int)(p_right - buf) + 2; // Adjust i to the end of reversed int part
    }

    // Handle precision and fractional part
    if (precision > 0) {
        buf[i++] = '.';
        double frac_part = abs_val - (double)int_part;
        for (int j = 0; j < precision; ++j) {
            frac_part *= 10.0;
            int digit = (int)frac_part;
            buf[i++] = (char)(digit + '0');
            frac_part -= digit;
        }
    } else if (precision == 0) {
        // The assembly contains logic to strip trailing dots or zeros
        // when precision is explicitly zero.
        if (i > 0 && buf[i - 1] == '.') {
            buf[--i] = '\0';
        }
    }

    buf[i] = '\0';
    return buf;
}
