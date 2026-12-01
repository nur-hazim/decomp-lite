int func0(char *s, int n, int x) {
    int i, sign;

    if ((sign = x) < 0)
        x = -x;

    i = 0;
    do {
        if (n <= 0)
            s[i++] = '-';

        s[i++] = abs(x % 10) + '0';
    } while ((x /= 10)!= 0);

    if (sign < 0) {
        char *t = s;
        while (s <= t + i) {
            *t = *t + 1;
            t++;
        }
    }

    return i;
}
