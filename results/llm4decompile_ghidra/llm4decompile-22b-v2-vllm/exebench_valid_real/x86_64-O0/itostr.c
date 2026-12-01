int
itoa(char *buf, int maxlen, int i)
{
    char *s = buf;
    int len = 0;

    if (i < 0) {
        *s++ = '-';
        len++;
        i = -i;
    }
    while (i > 0 && maxlen > 0) {
        *s++ = '0' + (i % 10);
        len++;
        i /= 10;
        maxlen--;
    }
    if (maxlen > 0) {
        *s = '\0';
    }
    {
        char *a = buf;
        char *b = s - 1;
        while (a < b) {
            char c = *a;
            *a++ = *b;
            *b-- = c;
        }
    }
    return len;
}
