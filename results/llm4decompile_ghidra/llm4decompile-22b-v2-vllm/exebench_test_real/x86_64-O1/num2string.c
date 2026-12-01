char *
ltoa(long val, int width, int *len, char *buf)
{
    char *p = buf + 16;
    int sign = 0;

    *p = 0;
    *len = 0;

    if (val < 0) {
 sign = 1;
 val = -val;
    }

    do {
 *--p = '0' + (val % 10);
 (*len)++;
 if (*len == width) {
     *--p = '.';
     (*len)++;
     width = 0;
 }
 val /= 10;
    } while (width || val);

    if (sign) {
 *--p = '-';
 (*len)++;
    }

    return p;
}
