 struct Assistant sub_1140(char *s) {
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    size_t n = 0;
    size_t len = 0;
    char *p = NULL;
    char *q = NULL;
    char *r = NULL;
    char *t = NULL;
    struct Assistant assistant;
    assistant.data = NULL;
    assistant.size = 0;
    if (s == NULL) {
        return assistant;
    }
    while (s[i] != '\0') {
        if (s[i] == ',' || s[i] == ' ') {
            if (j == 0) {
                j = i;
            }
            if (s[i] == ',') {
                n++;
            }
        }
        i++;
    }
    if (n == 0) {
        return assistant;
    }
    assistant.size = n;
    assistant.data = (char **)malloc(n * sizeof(char *));
    if (assistant.data == NULL) {
        return assistant;
    }
    i = 0;
    j = 0;
    while (s[i] != '\0' && j < n) {
        if (s[i] == ',' || s[i] == ' ') {
            if (s[i] == ',') {
                j++;
            }
            len = i - j;
            p = s + j;
            q = s + i;
            while (*q != '\0' && *q != ' ' && *q != ',') {
                q++;
            }
            len = q - p;
            r = (char *)malloc(len + 1);
            if (r == NULL) {
                return assistant;
            }
            t = __memcpy_chk(r, p, len);
            t[len] = '\0';
            assistant.data[j] = r;
            j++;
            i = q - s;
        }
        i++;
    }
    return assistant;
}
