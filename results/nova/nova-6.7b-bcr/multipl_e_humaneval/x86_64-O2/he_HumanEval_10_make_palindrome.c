char *func0(char *s) {
    int len = strlen(s);
    int i, j;
    char *p = NULL;

    for (i = 0; i < len; i++) {
        for (j = len - 1; j > i; j--) {
            if (s[i] == s[j]) {
                p = (char *)malloc(sizeof(char) * (len + i + 1));
                strncpy(p, s, i);
                for (j = i; j >= 0; j--) {
                    p[i++] = s[j];
                }
                p[i] = '\0';
                return p;
            }
        }
    }
    p = (char *)malloc(sizeof(char) * (len + 1));
    strcpy(p, s);
    return p;
}
