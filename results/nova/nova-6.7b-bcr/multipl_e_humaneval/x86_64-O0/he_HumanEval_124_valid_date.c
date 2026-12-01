int func0(char *s) {
    int i, j, k;
    if (s == NULL)
        return 0;
    if (strlen(s)!= 10)
        return 0;
    for (i = 0; i < 10; i++) {
        if (i!= 2 && i!= 5) {
            if (s[i]!= '-')
                return 0;
        }
        if (s[i] < '0' || s[i] > '9')
            return 0;
    }
    j = (s[0] - '0') * 10 + (s[1] - '0');
    k = (s[3] - '0') * 10 + (s[4] - '0');
    if (j < 1 || j > 12)
        return 0;
    if (k < 1 || k > 31)
        return 0;
    if (j == 2) {
        if (k > 29)
            return 0;
    }
    if (j == 4 || j == 6 || j == 9 || j == 11) {
        if (k > 30)
            return 0;
    }
    return 1;
}
