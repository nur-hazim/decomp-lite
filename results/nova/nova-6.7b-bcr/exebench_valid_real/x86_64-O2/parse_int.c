int func0(char *s, int *n) {
    int i, sign, m;
    char c;

    for (i = 0; isspace(c = s[i]); i++)
        ;
    sign = (c == '-')? -1 : 1;
    if (c == '+' || c == '-')
        i++;
    for (m = 0; (c = s[i])!= '\0'; i++)
        if (isdigit(c))
            *n = (*n) * 10 + (c - '0');
        else
            return 0;
    if (sign < 0)
        *n = -*n;
    return 1;
}
