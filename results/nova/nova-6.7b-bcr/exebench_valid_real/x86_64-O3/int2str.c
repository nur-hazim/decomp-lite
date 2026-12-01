static char *func0(int n, char *ps, size_t sz)
{
    static const char digits[] = "0123456789";
    char buf[32] = {0};
    char *p = buf + sizeof buf;
    int d;

    if (sz < 3 || sz > sizeof buf - 2)
        return NULL;
    do {
        d = n % (int)sz;
        *--p = digits[d];
        n /= (int)sz;
    } while (n > 0);
    if (sz == 10)
        *--p = '-';
    while (p < buf + sizeof buf)
        *ps++ = *p++;
    *ps = '\0';
    return ps;
}
