int func0(char *s, int key, int mode) {
    int i, j, k, l, m, n;

    i = 0;
    while (s[i]!= '\0')
        i++;
    if (i < 1025)
        i++;
    s[i] = '\0';
    for (j = 0; j < i; j++) {
        k = s[j] - 'A';
        if (s[j] >= 'A' && s[j] <= 'Z')
            l = (k + (key % 26)) % 26;
        else if (s[j] >= 'a' && s[j] <= 'z')
            l = (k + (key % 26)) % 26;
        else
            l = s[j];
        if (mode % 2 == 0)
            s[j] = l + 'A';
        else
            s[j] = l + 'a';
    }
    for (j = 0; j < i; j += 4) {
        m = s[j];
        s[j] = s[j + 1];
        s[j + 1] = s[j + 2];
        s[j + 2] = s[j + 3];
        s[j + 3] = m;
    }
    return i;
}
