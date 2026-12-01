char *
ltoa(long val, int width, int *len, char *buf)
{
    char *p = buf + 16;
    int negative = 0;

    *p = '\0';
    *len = 0;

    if (val < 0) {
        negative = 1;
        val = -val;
    }

    do {
        *--p = '0' + (val % 10);
        (*len)++;
        val /= 10;

        if (*len == width) {
            *--p = '.';
            (*len)++;
            width = 0;
        }
    } while (val != 0 || width != 0);

    if (negative) {
        *--p = '-';
        (*len)++;
    }

    return p;
}
