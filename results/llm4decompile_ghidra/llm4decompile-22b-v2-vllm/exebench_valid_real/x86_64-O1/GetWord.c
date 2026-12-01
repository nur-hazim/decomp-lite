void
FUN_0010112e(char *dst, const char *src, int dstlen)
{
    const char *p;
    char *q;
    int len;

    p = src;
    while (*p && *p <= ' ')
        p++;

    q = dst;
    len = dstlen;
    while (*p && *p > ' ' && len > 1) {
        *q++ = *p++;
        len--;
    }
    *q = '\0';
}
