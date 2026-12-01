#include <stdio.h>

int format_double(char *buf, double val) {
    int r8 = 0;
    int edx = (int)val;
    double diff = val - (double)edx;

    // Sign handling: if the value is negative, add a minus sign and use absolute value.
    // The assembly logic 'comisd %xmm0, %xmm2' where xmm2=0 followed by 'jbe' 
    // effectively checks if val <= 0.
    if (val < 0) {
        buf[0] = '-';
        r8 = 1;
        edx = -edx;
    }

    int count = 10;
    int div = 1000000000;
    int flag = 0;

    // Integer part conversion (up to 10 digits)
    while (count > 0) {
        int quotient = edx / div;
        int remainder = edx % div;
        if (quotient != 0) {
            buf[r8++] = (char)('0' + quotient);
            flag = 1;
        }
        // Update divisor: div /= 10 using magic number multiplication
        div /= 10;
        count--;
    }

    if (flag == 0) {
        buf[r8++] = '0';
    }

    // Fractional part conversion
    // The assembly uses a constant multiplier (likely 10^8) to convert the fraction to an integer.
    double frac_val = diff * 100000000.0;
    int f_int = (int)frac_val;

    if (f_int < 0) {
        f_int = -f_int;
    }

    if (f_int == 0) {
        buf[r8] = '\0';
        return r8;
    }

    buf[r8++] = '.';
    int f_div = 100000000;
    int f_count = 8; // Based on the divisor 10^8
    
    // The assembly loop for fractions is slightly different, but it essentially prints digits.
    // It uses a similar division-by-10 approach to extract digits of the fraction.
    while (f_count > 0) {
        int digit = f_int / f_div;
        buf[r8++] = (char)('0' + digit);
        f_int %= f_div;
        f_div /= 10;
        f_count--;
    }

    // Remove trailing zeros
    while (r8 > 0 && buf[r8 - 1] == '0') {
        buf[--r8] = '\0';
    }
    if (r8 > 0 && buf[r8 - 1] == '.') {
        buf[--r8] = '\0';
    }

    buf[r8] = '\0';
    return r8;
}
