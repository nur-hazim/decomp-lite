 void sprint_int_number_nonlocalized(char s[], int n, int base, int index) {
    int i, sign;
    unsigned int un;
    if (base < 0 || base > 10)
        return;
    if ((sign = n) < 0) {
        if (base == 10)
            s[index++] = '-';
        un = -n;
    } else
        un = n;
    i = 0;
    do {
        s[index++] = (un % base) + '0';
    } while ((un /= base) > 0);
    if (sign < 0)
        s[index++] = '-';
    s[index] = '\0';
    reverse(s);
}
