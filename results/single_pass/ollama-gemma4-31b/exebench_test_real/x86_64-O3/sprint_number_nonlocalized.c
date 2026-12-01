#include <stddef.h>

int double_to_ascii(char *buf, double x) {
    int len = 0;
    if (x < 0) {
        buf[len++] = '-';
        x = -x;
    }

    long long integer_part = (long long)x;
    char int_buf[21];
    int i_pos = 0;

    if (integer_part == 0) {
        int_buf[i_pos++] = '0';
    } else {
        char temp_buf[21];
        int temp_pos = 0;
        long long temp_val = integer_part;
        while (temp_val > 0) {
            temp_buf[temp_pos++] = (char)((temp_val % 10) + '0');
            temp_val /= 10;
        }
        for (int i = temp_pos - 1; i >= 0; i--) {
            int_buf[i_pos++] = temp_buf[i];
        }
    }

    for (int i = 0; i < i_pos; i++) {
        buf[len++] = int_buf[i];
    }

    double fractional_part = x - (double)integer_part;
    buf[len++] = '.';

    long long frac_as_int = (long long)(fractional_part * 10000000000.0);
    char frac_buf[11];
    for (int i = 0; i < 10; i++) {
        long long divisor = 1;
        for (int j = 0; j < (9 - i); j++) {
            divisor *= 10;
        }
        frac_buf[i] = (char)((frac_as_int / divisor) % 10 + '0');
    }

    for (int i = 0; i < 10; i++) {
        buf[len++] = frac_buf[i];
    }

    while (len > 0 && buf[len - 1] == '0') {
        len--;
    }
    if (len > 0 && buf[len - 1] == '.') {
        len--;
    }

    buf[len] = '\0';
    return len;
}
