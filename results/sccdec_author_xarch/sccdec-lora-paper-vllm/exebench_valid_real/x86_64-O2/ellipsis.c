 int sub_1160(char *s, int n) {
    int i;
    int j;
    int k;
    int l;
    int m;
    int o;
    int p;
    int q;
    int r;
    int t;
    int u;
    int v;
    int w;
    int x;
    int y;
    int z;
    if (n < 0 || s == NULL) {
        return 0;
    }
    if (n < 3) {
        s[n] = '\0';
        return 1;
    }
    i = 0;
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    o = 0;
    p = 0;
    q = 0;
    r = 0;
    t = 0;
    u = 0;
    v = 0;
    w = 0;
    x = 0;
    y = 0;
    z = 0;
    while (s[i] != '\0' && i < n - 1) {
        if (s[i] == '.') {
            j = i;
            k = i + 1;
            l = i + 2;
            m = i + 3;
            o = i + 4;
            p = i + 5;
            q = i + 6;
            r = i + 7;
            t = i + 8;
            u = i + 9;
            v = i + 10;
            w = i + 11;
            x = i + 12;
            y = i + 13;
            z = i + 14;
        }
        i++;
    }
    if (i == n - 1) {
        s[n] = '\0';
        return 1;
    }
    if (j > 0) {
        s[j] = '.';
        s[k] = '.';
        s[l] = '\0';
    }
    return 1;
}
