char *sub_1140(long num, long base)
{
    char *buf;
    char *p;
    char *p1;
    char *p2;
    long i;
    long temp;
    int len;

    if (num == 0)
    {
        buf = malloc(2);
        if (buf == NULL)
            return NULL;
        buf[0] = '0';
        buf[1] = '\0';
        return buf;
    }

    if (num < 0)
        temp = -num;
    else
        temp = num;

    len = 0;
    while (temp > 0)
    {
        len++;
        temp /= base;
    }

    if (num < 0)
        len++;

    buf = malloc(len + 1);
    if (buf == NULL)
        return NULL;

    p = buf;
    if (num < 0)
        *p++ = '-';

    p1 = buf + len;
    *p1-- = '\0';

    i = len - 1;
    while (i >= 0)
    {
        *p1-- = (char)((temp % base) + '0');
        temp /= base;
        i--;
    }

    p2 = buf;
    p1 = buf + len - 1;
    while (p2 < p1)
    {
        char c = *p2;
        *p2 = *p1;
        *p1 = c;
        p2++;
        p1--;
    }

    return buf;
}
