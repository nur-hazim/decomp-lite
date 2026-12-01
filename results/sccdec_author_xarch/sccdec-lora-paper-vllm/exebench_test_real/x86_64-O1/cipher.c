 int sub_10f9(char *s, int n, int m) {
    int i, j, k, l, t;
    char c;
    for (i = 0; s[i]; i++);
    if (i + 2 > 1024)
        s[1024 - 1] = 0;
    else
        i += 2;
    n = (n % 26) + 26;
    m = (m % 10) + 10;
    k = n;
    l = m;
    t = (n < 0) & 1;
    for (j = 0; j < i; j++) {
        if (s[j] >= 'A' && s[j] <= 'Z') {
            s[j] = (((s[j] - 'A' + k) % 26) + 'A' + ((t && ((s[j] - 'A') % 2)) ? 'a' - 'A' : 0));
        } else if (s[j] >= 'a' && s[j] <= 'z') {
            s[j] = (((s[j] - 'a' + k) % 26) + 'a' + ((t && ((s[j] - 'a') % 2)) ? 'A' - 'A' : 0));
        } else if (s[j] >= '0' && s[j] <= '9') {
            s[j] = (((s[j] - '0' + l) % 10) + '0');
        }
    }
    k = i % 4;
    for (j = 0; j < i - k; j += 4) {
        c = s[j];
        s[j] = s[j + 2];
        s[j + 2] = c;
        c = s[j + 1];
        s[j + 1] = s[j + 3];
        s[j + 3] = c;
    }
    return i;
}
