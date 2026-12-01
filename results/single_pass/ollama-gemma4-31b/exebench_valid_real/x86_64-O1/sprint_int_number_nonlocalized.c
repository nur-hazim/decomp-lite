#include <stddef.h>

void int_to_string(char *buf, int value, int base, int show_sign) {
    int i = 0;
    int current_value = value;
    int divisor = 1000000000;
    int sign_flag = 0;

    if (current_value < 0) {
        buf[i++] = '-';
        current_value = -current_value;
    } else if (show_sign) {
        buf[i++] = '+';
    }

    int current_base_limit = 10;
    while (current_base_limit >= base) {
        if (current_base_limit == base) {
            int quotient = current_value / divisor;
            current_value %= divisor;
            buf[i++] = (char)(quotient + '0');
            sign_flag = 1;
        } else {
            int quotient = current_value / divisor;
            current_value %= divisor;
            buf[i++] = (char)(quotient + '0');

            long long next_divisor = (long long)divisor * 0x66666667LL;
            next_divisor >>= 22;
            int correction = divisor >> 31;
            divisor = (int)next_divisor - correction;
        }
        current_base_limit--;
    }

    if (!sign_flag) {
        buf[i++] = '0';
    }
    buf[i] = '\0';
}
