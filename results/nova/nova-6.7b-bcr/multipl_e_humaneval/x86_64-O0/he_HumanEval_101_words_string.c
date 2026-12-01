char **func0(char *str) {
    char **res = NULL;
    char *p;
    char *s;
    size_t n, i, j, k;

    if (!str) {
        return NULL;
    }

    for (;;) {
        n = 0;
        p = str;
        for (i = 0; str[i]; i++) {
            if (str[i] =='' || str[i] == ',') {
                n++;
                p = str;
            }
        }
        if (!n) {
            break;
        }
        res = (char **)realloc(res, (n + 1) * sizeof(char *));
        if (!res) {
            break;
        }
        for (i = 0; *str; str++) {
            if (*str =='' || *str == ',') {
                continue;
            }
            j = i;
            for (; *str && *str!='' && *str!= ','; str++)
                ;
            k = str - p;
            s = (char *)malloc(k + 1);
            if (!s) {
                break;
            }
            memcpy(s, p, k);
            s[k] = '\0';
            res[i++] = s;
        }
        if (i < n) {
            break;
        }
    }

    return res;
}
