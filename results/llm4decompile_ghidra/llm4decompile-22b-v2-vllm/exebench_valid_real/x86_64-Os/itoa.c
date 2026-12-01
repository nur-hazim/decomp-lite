void ltoa(unsigned long n, char *s)
{
    char *p = s;
    unsigned long i = n;

    while (i > 9) {
        p++;
        i /= 10;
    }
    *p = '\0';
    do {
        *--p = '0' + (n % 10);
        n /= 10;
    } while (n > 0);
}
