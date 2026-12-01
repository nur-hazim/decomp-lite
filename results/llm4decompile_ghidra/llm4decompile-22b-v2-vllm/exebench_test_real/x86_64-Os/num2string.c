char *
ltoa(long val, int width, int *len, char *buf)
{
    char *p = buf + 16;
    int negative = 0;

    *p = '\0';
    if (val < 0) {
        negative = 1;
        val = -val;
    }
    *len = 0;
    do {
        *--p = '0' + (val % 10);
        (*len)++;
        if (*len == width) {
            *--p = '.';
            *len = 0;
            width = 0;
        }
        val /= 10;
    } while (val != 0 || width != 0);
    if (negative) {
        *--p = '-';
        (*len)++;
    }
    return p;
}
