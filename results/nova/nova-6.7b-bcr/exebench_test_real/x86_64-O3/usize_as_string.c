static char *func0(unsigned long n, char *s, size_t *slen_p)
{
    char *sbegin = s;
    s += 64;
    *s = '\0';
    do {
        *--s = (char)('0' + (n % 10));
        n /= 10;
    } while (n > 0);
    *slen_p = sbegin - s;
    return s;
}
