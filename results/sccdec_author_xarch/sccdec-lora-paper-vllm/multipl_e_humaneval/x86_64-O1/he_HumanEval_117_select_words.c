 struct Assistant sub_11b9(char *s, size_t n) {
    size_t i;
    char *p, *q, *r, *t;
    struct Assistant a;
    a.assistants = NULL;
    a.n = 0;
    if (s == NULL || *s == '\0')
        return a;
    i = strlen(s) + 1;
    t = malloc(i);
    if (t == NULL)
        return a;
    __strcpy_chk(t, s, i);
    p = strtok(t, ",");
    while (p != NULL) {
        q = p;
        while (*q != '\0') {
            r = q++;
            if (*r >= 'A' && *r <= 'Z')
                *r += 'a' - 'A';
            if (*r < 'a' || *r > 'f')
                break;
            if ((1 << (*r - 'a')) & 0x104111)
                break;
        }
        if (*q != '\0')
            break;
        if (n > 0 && --n == 0)
            break;
        p = strtok(NULL, ",");
    }
    free(t);
    if (p == NULL)
        return a;
    a.n = 0;
    while (p != NULL) {
        i = strlen(p) + 1;
        t = malloc(i);
        if (t == NULL)
            break;
        __strcpy_chk(t, p, i);
        i = a.n + 1;
        a.assistants = realloc(a.assistants, i * sizeof(char *));
        if (a.assistants == NULL) {
            free(t);
            break;
        }
        a.assistants[i - 1] = t;
        a.n = i;
        p = strtok(NULL, ",");
    }
    return a;
}
