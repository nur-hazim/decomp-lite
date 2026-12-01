#include <math.h>

void format_double(char *out, double val, int precision) {
    int pos = 0;

    if (val < 0.0) {
        out[pos++] = '-';
        val = -val;
    }

    if (precision < 0) {
        // The following thresholds are inferred from the binary's structure
        // as they were not provided in the read-only data section.
        static const double thresholds[] = {1000000.0, 100000.0, 10000.0, 1000.0, 100.0, 10.0};
        if (val > thresholds[0]) precision = 6;
        else if (val > thresholds[1]) precision = 5;
        else if (val > thresholds[2]) precision = 4;
        else if (val > thresholds[3]) precision = 3;
        else if (val > thresholds[4]) precision = 2;
        else if (val > thresholds[5]) precision = 1;
        else precision = 0;
    } else {
        if (precision > 13) {
            precision = 13;
        }
    }

    long long int_part = (long long)val;
    if (int_part == 0) {
        out[pos++] = '0';
    } else {
        char buf[20];
        int i = 0;
        long long temp = int_part;
        while (temp > 0) {
            buf[i++] = (char)((temp % 10) + '0');
            temp /= 10;
        }
        for (int j = 0; j < i; j++) {
            out[pos++] = buf[i - 1 - j];
        }
    }

    if (precision > 0) {
        out[pos++] = '.';
        double frac_part = val - (double)int_part;
        for (int i = 0; i < precision; i++) {
            frac_part *= 10.0;
            int digit = (int)frac_part;
            out[pos++] = (char)(digit + '0');
            frac_part -= (double)digit;
        }
    }

    out[pos] = '\0';

    // Remove trailing zeros
    while (pos > 0 && out[pos - 1] == '0') {
        out[--pos] = '\0';
    }

    // If the string ends with a dot, ensure at least one zero follows it
    if (pos > 0 && out[pos - 1] == '.') {
        out[pos++] = '0';
        out[pos] = '\0';
    }
}
