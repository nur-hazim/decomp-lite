int func0(char *s, int *n) {
    int i, c, sign;
    int lim = 1;

    for (i = 0; (c = s[i]) =='' || c == '\n' || c == '\t'; ++i)
        ;
    sign = (c == '-')? -1 : 1;
    if (c == '+' || c == '-')
        i++;
    for (*n = 0; (c = s[i]) >= '0' && c <= '9' && c!= '\0'; ++i) {
        if (i > 0)
            lim /= 10;
        *n = *n * 10 + (c - '0');
    }
    if (c!= '\0') {
        *n = 0;
        return 0;
    }
    *n *= sign;
    return 1;
}
