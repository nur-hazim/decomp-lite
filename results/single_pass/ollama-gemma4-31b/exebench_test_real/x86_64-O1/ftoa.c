#include <stdio.h>
#include <stdbool.h>

char *ft_format_double(char *buf, int prec, double val) {
    int i = 0;
    double abs_val;

    if (val < 0) {
        *buf++ = '-';
        abs_val = -val;
    } else {
        abs_val = val;
    }

    if (prec < 0) {
        // Dynamic precision based on magnitude thresholds
        // These constants are inferred from the assembly structure
        if (abs_val > 1000000.0) prec = 6;
        else if (abs_val > 100000.0) prec = 5;
        else if (abs_val > 10000.0) prec = 4;
        else if (abs_val > 1000.0) prec = 3;
        else if (abs_val > 100.0) prec = 2;
        else if (abs_val > 10.0) prec = 1;
        else prec = 0;
    }

    if (prec > 13) {
        prec = 13;
    }

    long long int_part = (long long)abs_val;
    char *int_start = buf;
    int int_len = 0;

    if (int_part == 0) {
        *buf++ = '0';
        int_len = 1;
    } else {
        unsigned long long temp_int = (unsigned long long)int_part;
        while (temp_int > 0) {
            *buf++ = (char)((temp_int % 10) + '0');
            temp_int /= 10;
            int_len++;
        }
        // Reverse the integer part in place
        for (i = 0; i < int_len / 2; i++) {
            char tmp = buf[i];
            buf[i] = buf[int_len - 1 - i];
            buf[int_len - 1 - i] = tmp;
        }
        buf += int_len;
    }

    if (prec > 0) {
        *buf++ = '.';
        double frac_part = abs_val - (double)int_part;
        for (i = 0; i < prec; i++) {
            frac_part *= 10.0;
            int digit = (int)frac_part;
            *buf++ = (char)(digit + '0');
            frac_part -= digit;
        }
    }

    *buf = '\0';

    // Trim trailing zeros and handle the decimal point
    while (buf > int_start && *(buf - 1) == '0') {
        buf--;
        *buf = '\0';
    }
    if (buf > int_start && *(buf - 1) == '.') {
        // If we trimmed everything after the dot, ensure at least one zero remains
        if (*buf == '\0') {
            *buf = '0';
            buf++;
            *buf = '\0';
        } else {
            // Otherwise, just leave it or trim if logic dictates
        }
    }

    return (char *)((int_start == buf) ? buf : int_start);
}
