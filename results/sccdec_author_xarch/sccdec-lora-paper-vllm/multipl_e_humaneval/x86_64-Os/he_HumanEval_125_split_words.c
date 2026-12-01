 struct Assistant *sub_1139(struct Assistant *a, char *s) {
    int i, j, k, l, m, n, o, p;
    char *t;
    struct Assistant *r;
    if (s == NULL) {
        for (i = 0; i < 14; i++) {
            a[i].type = 0;
        }
        return a;
    }
    for (i = 0; s[i] != 0; i++) {
        if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n' || s[i] == '\r') {
            break;
        }
    }
    for (j = 0; s[i] != 0; i++) {
        if (s[i] == ' ') {
            break;
        }
        j++;
    }
    if (j == 0) {
        for (i = 0; i < 14; i++) {
            a[i].type = 0;
        }
        return a;
    }
    t = (char *)malloc(j * sizeof(char));
    for (i = 0; s[i] != 0; i++) {
        if (s[i] == ' ') {
            break;
        }
        if (s[i] == '\t' || s[i] == '\n' || s[i] == '\r') {
            continue;
        }
        t[i] = s[i];
    }
    t[i] = 0;
    a[0].type = 4;
    a[0].u.s = t;
    a[0].u.i = i;
    for (i = 1; s[i] != 0; i++) {
        if (s[i] == ',') {
            break;
        }
    }
    for (j = 0; s[i] != 0; i++) {
        if (s[i] == ',') {
            j++;
        }
    }
    r = (struct Assistant *)malloc(j * sizeof(struct Assistant));
    i = 0;
    k = 0;
    l = 0;
    while (1) {
        if (s[i] == ',' || s[i] == 0) {
            m = i - l;
            t = (char *)malloc((m + 1) * sizeof(char));
            t = __memcpy_chk(t, s + l, m, m + 1);
            t[m] = 0;
            r[k].type = 4;
            r[k].u.s = t;
            r[k].u.i = m;
            k++;
            if (s[i] == 0) {
                break;
            }
            l = i + 1;
        }
        i++;
    }
    for (i = 0; i < 14; i++) {
        a[i].type = 0;
    }
    a[0].type = 5;
    a[0].u.i = j;
    a[0].u.a = r;
    return a;
}
