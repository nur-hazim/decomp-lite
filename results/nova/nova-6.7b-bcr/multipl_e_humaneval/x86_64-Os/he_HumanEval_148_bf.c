static char *func0(char *s1, char *s2) {
    char *p, *q, *r;
    int i, j, k, l, m, n;
    char *t;

    static char s[100];

    char *v[8] = {"pm", "am", "pm", "am", "pm", "am", "pm", "am"};

    for (i = -1, j = -1, k = 0; k < 8; k++) {
        p = v[k];
        if (strcmp(s1, p) == 0)
            i = k;
        if (strcmp(s2, p) == 0)
            j = k;
    }

    if (i == -1 || j == -1)
        return NULL;

    if (i > j)
        m = i, n = j;
    else
        m = j, n = i;

    for (l = n - m; l > 0; l--) {
        t = add_time(v[m], l);
        if (t!= NULL)
            return t;
    }

    return NULL;
}
