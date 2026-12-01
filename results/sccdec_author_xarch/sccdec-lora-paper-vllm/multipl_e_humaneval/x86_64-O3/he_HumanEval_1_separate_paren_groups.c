
struct Assistant sub_11a0(char *s) {
    size_t len = strlen(s);
    char *buf = malloc(len + 1);
    if (buf == NULL) {
        struct Assistant assistant;
        assistant.size = 0;
        assistant.data = NULL;
        return assistant;
    }
    size_t i;
    size_t j = 0;
    size_t k = 0;
    size_t n = 0;
    int l = 0;
    for (i = 0; i < len; i++) {
        if (s[i] == ' ') {
            continue;
        }
        buf[j++] = s[i];
        if (s[i] == '(') {
            l++;
        }
        if (s[i] == ')') {
            l--;
        }
        if (l == 0 && j > 0) {
            buf[j] = '\0';
            char *p = malloc(j + 1);
            if (p == NULL) {
                free(buf);
                struct Assistant assistant;
                assistant.size = 0;
                assistant.data = NULL;
                return assistant;
            }
            __memcpy_chk(p, buf, j + 1, j + 1);
            char **data = realloc(n == 0 ? NULL : n * sizeof(char *) + n, (n + 1) * sizeof(char *));
            if (data == NULL) {
                free(p);
                free(buf);
                struct Assistant assistant;
                assistant.size = 0;
                assistant.data = NULL;
                return assistant;
            }
            data[n++] = p;
            j = 0;
        }
    }
    free(buf);
    struct Assistant assistant;
    assistant.size = n;
    assistant.data = data;
    return assistant;
}
