 struct Assistant sub_11c0(char *s, size_t n) {
    size_t i;
    size_t j;
    size_t k;
    size_t l;
    char *p;
    char *q;
    char *r;
    char *t;
    char *u;
    struct Assistant assistant;
    if (s == NULL || *s == '\0') {
        assistant.n = 0;
        assistant.s = NULL;
        return assistant;
    }
    l = strlen(s) + 1;
    t = malloc(l);
    if (t == NULL) {
        assistant.n = 0;
        assistant.s = NULL;
        return assistant;
    }
    __memcpy_chk(t, s, l, l, l);
    p = strtok(t, " \t\n");
    i = 0;
    while (p != NULL) {
        j = 0;
        q = p;
        while (*q != '\0') {
            if (*q >= 'A' && *q <= 'Z') {
                k = *q - 'A';
            } else if (*q >= 'a' && *q <= 'z') {
                k = *q - 'a';
            } else {
                k = 26;
            }
            if (k < 0 || k > 20) {
                break;
            }
            if ((((1 << k) & 0x000000000000000001) == 0x000000000000000001) || ((1 << k) & 0x000000000000000002) == 0x000000000000000002) {
                break;
            }
            q++;
            j++;
        }
        if (j == n) {
            r = malloc(strlen(p) + 1);
            if (r == NULL) {
                free(t);
                assistant.n = 0;
                assistant.s = NULL;
                return assistant;
            }
            __memcpy_chk(r, p, strlen(p) + 1, strlen(p) + 1);
            u = realloc(assistant.s, (i + 1) * sizeof(char *));
            if (u == NULL) {
                free(r);
                free(t);
                assistant.n = 0;
                assistant.s = NULL;
                return assistant;
            }
            assistant.s = u;
            assistant.s[i] = r;
            i++;
        }
        p = strtok(NULL, " \t\n");
    }
    free(t);
    assistant.n = i;
    return assistant;
}
