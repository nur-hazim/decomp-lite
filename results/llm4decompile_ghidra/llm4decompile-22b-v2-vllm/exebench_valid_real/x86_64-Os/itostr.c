int
itoa(char *buf, int maxlen, int i)
{
    char *s = buf;
    int len = 0;

    if (i < 0) {
        *s++ = '-';
        len++;
        maxlen--;
        i = -i;
        if (maxlen == 0)
            return len;
    }
    do {
        *s++ = '0' + i % 10;
        len++;
    } while (--maxlen && i /= 10);
    {
        char *tmp;
        for (tmp = buf; tmp < --s; tmp++) {
            char c = *tmp;
            *tmp = *s;
            *s = c;
        }
    }
    return len;
}
