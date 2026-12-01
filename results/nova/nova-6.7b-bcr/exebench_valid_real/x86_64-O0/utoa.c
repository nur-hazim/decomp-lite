int func0(char *buf, unsigned int val, int base) {
    char *p, *q;
    char const *h;
    int digit;

    switch (base) {
    case 10:
        h = "0123456789";
        break;
    case 16:
        h = "0123456789ABCDEF";
        break;
    case 8:
        h = "01234567";
        break;
    case 2:
        h = "01";
        break;
    default:
        return -1;
    }

    p = buf;
    do {
        digit = val % base;
        *--p = h[digit];
        val /= base;
    } while (val!= 0);

    q = p;
    do {
        *q++ = *p++;
    } while (p <= q);

    *q = '\0';
    return q - buf;
}
