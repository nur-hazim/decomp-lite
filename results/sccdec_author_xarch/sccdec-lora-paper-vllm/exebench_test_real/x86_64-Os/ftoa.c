 char *sub_112c(char *dest, double value, int precision) {
    char *tmp = dest;
    char *first_digit;
    char *last_digit;
    char *p;
    long int_part;
    int dec_part;
    int dec_digits;
    int negative;

    if (value < 0) {
        *tmp++ = '-';
        value = -value;
    }
    if (precision < 0) {
        if (value < 10000000)
            precision = 6;
        else if (value < 1000000)
            precision = 5;
        else if (value < 100000)
            precision = 4;
        else if (value < 10000)
            precision = 3;
        else if (value < 100)
            precision = 2;
        else if (value < 10)
            precision = 1;
        else
            precision = 0;
    }
    if (precision > 13)
        precision = 13;
    int_part = (long)value;
    if (int_part == 0)
        *tmp++ = '0';
    else {
        p = tmp;
        while (int_part) {
            *p++ = '0' + int_part % 10;
            int_part /= 10;
        }
        first_digit = p;
        while (tmp < p) {
            last_digit = p;
            p--;
            *p = *tmp;
            tmp++;
        }
    }
    if (precision) {
        *tmp++ = '.';
        dec_part = (int)((value - int_part) * 10000000);
        dec_digits = 0;
        while (dec_digits < precision) {
            *tmp++ = '0' + dec_part % 10;
            dec_part /= 10;
            dec_digits++;
        }
    }
    *tmp = '\0';
    last_digit--;
    if (*last_digit == '0') {
        *last_digit = '\0';
        last_digit--;
        if (*last_digit == '.' && *(last_digit + 1) == '\0')
            *(last_digit + 1) = '0';
    }
    return dest;
}
