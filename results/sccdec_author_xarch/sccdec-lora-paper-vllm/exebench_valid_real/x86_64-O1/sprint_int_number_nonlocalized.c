 int sub_10f9(char *buffer, int value, int precision, int width) {
    int i;
    int negative;
    int divisor;
    int digit;
    int pad;

    if (precision < 0) {
        precision = 0;
    }
    if (precision > 9) {
        pad = 1;
    } else {
        pad = 0;
    }
    if (value < 0) {
        buffer[0] = '-';
        negative = 1;
        value = -value;
    } else {
        buffer[0] = '+';
        negative = 0;
    }
    if (width) {
        buffer[1] = ' ';
        width = 1;
    }
    divisor = 10000000000;
    for (i = 10; i > 0; i--) {
        if (i == precision) {
            if (pad) {
                buffer[width] = '0';
                width++;
            }
            break;
        }
        digit = value / divisor;
        value %= divisor;
        if (digit != 0 || pad) {
            buffer[width] = digit + '0';
            width++;
            pad = 1;
        }
        divisor /= 10;
    }
    buffer[width] = 0;
    return width;
}
