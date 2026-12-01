void
strncpy(char *dst, const char *src, int n)
{
    if (n > 0) {
        register char *d = dst;
        register const char *s = src;

        while (--n >= 0) {
            if (*s == 0)
                break;
            *d++ = *s++;
        }
        *d = 0;
    }
}
