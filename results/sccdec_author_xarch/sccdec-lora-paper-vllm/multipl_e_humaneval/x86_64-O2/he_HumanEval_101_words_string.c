 struct Assistant sub_1140(char *s) {
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    size_t n = 0;
    size_t len = 0;
    char *p = NULL;
    char *q = NULL;
    char *r = NULL;
    char **a = NULL;
    struct Assistant assistant;
    if (s == NULL) {
        goto exit;
    }
    while (s[i] != '\0') {
        if (s[i] == ' ') {
            len = 0;
            j = i + 1;
            while (s[j] != '\0' && s[j] != ' ' && s[j] != ',') {
                j++;
                len++;
            }
            if (s[j] == ',') {
                j++;
            }
            if (len > 0) {
                if (n == 0) {
                    n = len;
                } else if (n != len) {
                    goto exit;
                }
            }
        }
        if (s[i] == ',') {
            n++;
        }
        i++;
    }
    if (n == 0) {
        goto exit;
    }
    a = (char **)malloc(n * sizeof(char *));
    if (a == NULL) {
        goto exit;
    }
    i = 0;
    j = 0;
    k = 0;
    while (s[i] != '\0' && k < n) {
        while (s[i] != '\0' && s[i] == ' ') {
            i++;
        }
        j = i;
        while (s[i] != '\0' && s[i] != ' ' && s[i] != ',') {
            i++;
        }
        if (s[i] == ',') {
            i++;
        }
        len = i - j;
        p = s + j;
        q = p + len;
        while (*q != '\0' && *q != ' ' && *q != ',') {
            q++;
        }
        len = q - p;
        r = (char *)malloc(len + 1);
        if (r == NULL) {
            goto exit;
        }
        r = __memcpy_chk(r, p, len);
        r[len] = '\0';
        a[k] = r;
        k++;
    }
    assistant.n = n;
    assistant.a = a;
    return assistant;
exit:
    assistant.n = 0;
    assistant.a = NULL;
    return assistant;
}
