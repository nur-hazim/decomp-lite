 int sub_112c(char *s, int *n) {
    int i, j, k;
    *n = 0;
    i = 0;
    if (s[0] == '-')
        i = 1;
    j = 1;
    while (s[i] != '\0') {
        j *= 10;
        i++;
    }
    i = 0;
    k = 1;
    while (s[i] != '\0') {
        if (s[i] < '0' || s[i] > '9')
            return 0;
        if (i != 0)
            k /= 10;
        *n += (s[i] - '0') * k;
        i++;
    }
    if (s[0] == '-')
        *n = -*n;
    return 1;
}
