unsigned int
itoa(char *buf, unsigned long d)
{
    char *cp;
    unsigned int n;

    for (n = 1; d >= 10; d /= 10, n++) ;
    if (buf) {
        for (cp = buf + n; cp--; d %= 10)
            *cp = '0' + d;
    }
    return n;
}
