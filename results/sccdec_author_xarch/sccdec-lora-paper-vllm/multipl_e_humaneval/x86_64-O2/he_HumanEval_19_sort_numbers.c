 char *
human(char *s)
{
    char *p, *q, *r, *t;
    char *words[10] = {
        "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
    };
    int i, j, k, n, *a;

    if (s == NULL || *s == '\0') {
        if ((p = malloc(1)) == NULL)
            return NULL;
        *p = '\0';
        return p;
    }
    n = strlen(s) + 1;
    if ((p = malloc(n)) == NULL)
        return NULL;
    __memcpy_chk(p, s, n, n);
    if ((q = malloc(n * sizeof(char *))) == NULL) {
        free(p);
        return NULL;
    }
    if ((r = strtok(p, " ")) == NULL) {
        free(p);
        free(q);
        return NULL;
    }
    for (i = 0; r != NULL; i++) {
        q[i] = r;
        r = strtok(NULL, " ");
    }
    if ((a = malloc(i * sizeof(int))) == NULL) {
        free(p);
        free(q);
        return NULL;
    }
    for (j = 0; j < i; j++) {
        a[j] = -1;
        for (k = 0; k < 10; k++)
            if (!strcmp(q[j], words[k])) {
                a[j] = k;
                break;
            }
    }
    for (j = 0; j < i; j++)
        for (k = j + 1; k < i; k++)
            if (a[j] > a[k]) {
                t = a[j];
                a[j] = a[k];
                a[k] = t;
            }
    for (j = 0, n = 0; j < i; j++)
        n += strlen(words[a[j]), n += j < i - 1;
    if ((p = malloc(n + 1)) == NULL) {
        free(p);
        free(q);
        free(a);
        return NULL;
    }
    *p = '\0';
    for (j = 0; j < i; j++) {
        __strcat_chk(p, words[a[j]], n);
        if (j < i - 1)
            __strcat_chk(p, " ", n);
    }
    free(p);
    free(q);
    free(a);
    return p;
}
