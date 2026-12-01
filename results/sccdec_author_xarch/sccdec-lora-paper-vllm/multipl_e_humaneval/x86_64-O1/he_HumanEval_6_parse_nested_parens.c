 sub_1119(char *s) {
    int i, j, k, l, m, n, o;
    char *p;
    if (s == NULL)
        return 0;
    for (i = 0, j = 0, k = 0, p = s; *p; p++) {
        if (*p == ' ')
            k = 1;
        else if (!k) {
            i++;
            k = 1;
        }
    }
    if (i == 0)
        return 0;
    p = malloc(i * 8);
    if (p == NULL)
        return 0;
    for (i = 0, j = 0, k = 0, l = 0, m = 0, n = 0, o = 0, p = s; *p; p++) {
        if (*p == ' ')
            k = 1;
        else if (!k) {
            j++;
            k = 1;
        }
        if (j > l)
            l = j;
        if (*p == '(')
            m++;
        else if (*p == ')')
            m--;
        if (m == 0 && k) {
            p[1] = 0;
            p[0] = l;
            p = s;
            k = 0;
            l = 0;
            *(p++) = i;
            i++;
        }
    }
    if (k) {
        p[1] = 0;
        p[0] = l;
        p = s;
        k = 0;
        l = 0;
        *(p++) = i;
        i++;
    }
    return i;
}
