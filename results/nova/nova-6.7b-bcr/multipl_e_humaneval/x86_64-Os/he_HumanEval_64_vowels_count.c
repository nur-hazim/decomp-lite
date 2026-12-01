long long func0(char *s) {
    long long i, j, k, l, m, n, c = 0;
    if (s == NULL)
        return 0;
    l = strlen(s);
    for (i = 0; i < l; i++) {
        if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' ||
            s[i] == 'U' || s[i] == 'Y') {
                if (i == l - 1)
                    c++;
                else
                    c += l - i;
            }
    }
    return c;
}
