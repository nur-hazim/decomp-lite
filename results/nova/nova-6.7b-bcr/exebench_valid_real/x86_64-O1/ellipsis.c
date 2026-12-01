int func0(char *s, int n) {
    int i, j, k, l;
    if (s == NULL || n < 0)
        return 0;
    if (n == 0) {
        s[0] = '\0';
        return 1;
    }
    if (n == 2) {
        s[0] = s[1] = '\0';
        return 1;
    }
    if (n == 3) {
        s[0] = s[1] = s[2] = '\0';
        return 1;
    }
    for (i = 0; s[i]!= '\0'; i++) {
        if (i == 0)
            k = 0;
        else
            k = -1;
        for (j = i + 1; j < n - i; j++) {
            if (s[j] == '\0') {
                s[i] = '\0';
                return 1;
            }
            if (s[j] == '\0')
                break;
        }
        if (s[j] == '\0') {
            s[i] = '\0';
            return 1;
        }
        s[i] = s[j];
        s[i + 1] = s[j + 1];
        if (k == 0)
            s[i] = '.';
        if (k == 0 && s[i + 1] == '\0')
            s[i] = '.';
        if (k == 0 && s[i + 1] == '\0' && s[i + 2] == '\0')
            return 1;
    }
    return 1;
}
