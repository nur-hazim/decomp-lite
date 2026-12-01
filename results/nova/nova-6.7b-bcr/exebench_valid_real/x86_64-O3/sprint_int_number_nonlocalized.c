void func0(char *s, int x, int base, int len) {
    int i, digit;
    i = 0;
    if (x < 0) {
        s[i++] = '-';
        x = -x;
    }
    do {
        digit = x % base;
        if (digit < 0)
            digit = -digit;
        s[i++] = digit + '0';
    } while ((x /= base)!= 0);
    if (base == 10)
        reverse(s);
    else
        reverse_base(s, i);
    s[i] = '\0';
}
