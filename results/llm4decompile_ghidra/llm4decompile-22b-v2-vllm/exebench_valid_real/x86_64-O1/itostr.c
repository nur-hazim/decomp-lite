int
itoa(char *buf, int maxlen, int i)
{
    char *s = buf;
    int len = 0;
    int sign = 0;

    if (i < 0) {
        *s++ = '-';
        sign = 1;
        i = -i;
        maxlen--;
        len++;
        if (maxlen <= 0) {
            return len;
        }
    }
    do {
        *s++ = '0' + i % 10;
        len++;
        if (--maxlen <= 0) {
            return len;
        }
    } while ((i /= 10) > 0);
    *s = '\0';
    {
        char *a = buf;
        char *b = s - 1;
        char c;
        while (a < b) {
            c = *a;
            *a++ = *b;
            *b-- = c;
        }
    }
    if (sign) {
        len++;
    }
    return len;
}
