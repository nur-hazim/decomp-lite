static char *func0(const char *str, size_t len, size_t maxlen) {
    if (maxlen > 0) {
        char *s = (char *)malloc(maxlen);
        if (s!= NULL) {
            memcpy(s, str, maxlen);
            size_t i, j;
            for (i = 0; i < len - 1; i++) {
                for (j = i + 1; j < len; j++) {
                    if (s[j] > s[i]) {
                        char t = s[i];
                        s[i] = s[j];
                        s[j] = t;
                    }
                }
            }
            if (strlen(s) == 0) {
                free(s);
                return NULL;
            }
            char *t = (char *)realloc(s, maxlen);
            if (t!= NULL) {
                strcpy(t, s);
                free(s);
                return t;
            }
            free(s);
        }
    }
    return NULL;
}
