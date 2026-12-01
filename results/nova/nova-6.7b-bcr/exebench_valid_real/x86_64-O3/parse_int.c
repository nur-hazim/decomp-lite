int func0(char *s, int *n) {
    int i, c, sign;
    *n = 0;
    for (i = 0; s[i]!= '\0'; i++)
        ;
    sign = (s[0] == '-')? -1 : 1;
    for (i = 0; s[i]!= '\0'; i++) {
        if (s[i] < '0' || s[i] > '9')
            return 0;
        if (sign < 0)
            *n = *n * 10 - (s[i] - '0');
        else
            *n = *n * 10 + (s[i] - '0');
    }
    if (sign < 0)
        *n = -*n;
    return 1;
}
