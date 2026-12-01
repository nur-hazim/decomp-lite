#include <stddef.h>

int custom_itoa(char *buf, int val, int prec, int show_sign) {
    int pos = 0;
    int flag = 0;
    int len = prec;

    if (len < 0) {
        len = 0;
    } else if (len > 9) {
        flag = 1;
    }

    if (val < 0) {
        buf[pos++] = '-';
        val = -val;
    } else if (show_sign) {
        buf[pos++] = '+';
    }

    // The assembly implements a high-performance conversion from integer to string.
    // It extracts digits from most significant to least significant by using 
    // a decreasing divisor starting from 10^9 down to 10^0.
    long long divisor = 1000000000LL;
    int current_digit_pos = 10;

    while (current_digit_pos > 0) {
        int quotient = val / divisor;
        int remainder = val % divisor;
        val = remainder;

        if (len == current_digit_pos || flag != 0) {
            buf[pos++] = (char)(quotient + '0');
            flag = 1;
        } else if (quotient != 0) {
            flag = 1;
            // We don't store the digit yet, but we mark that we've found a non-zero.
            // However, looking at the assembly logic:
            // If quotient is non-zero and len != current_digit_pos, it sets flag=1
            // and then in the next iteration (where flag is now 1), it will store the digit.
            // This effectively skips leading zeros until either precision is met or a non-zero is found.
        }

        divisor /= 10;
        current_digit_pos--;
    }

    if (flag == 0) {
        buf[pos++] = '0';
    }

    buf[pos] = '\0';
    return pos;
}
