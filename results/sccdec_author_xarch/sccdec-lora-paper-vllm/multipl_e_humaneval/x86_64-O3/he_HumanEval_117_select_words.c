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
            k = *q++;
            if (k >= 'A' && k <= 'Z') {
                k -= 'A' - 'a';
            }
            if (k < 'a' || k > 'z') {
                break;
            }
            if (k == 'a' || k == 'e' || k == 'i' || k == 'o' || k == 'u') {
                break;
            }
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
            assistant.s[i++] = r;
        }
        p = strtok(NULL, " \t\n");
    }
    free(t);
    assistant.n = i;
    return assistant;
}
