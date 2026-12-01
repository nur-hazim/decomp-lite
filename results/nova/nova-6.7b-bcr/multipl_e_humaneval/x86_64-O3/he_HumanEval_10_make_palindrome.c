char *func0(char *s) {
    int len = strlen(s);
    int i, j;
    char *p = NULL;

    for (i = 0; i < len; i++) {
        for (j = i + 1; j < len; j++) {
            if (s[i] == s[j]) {
                p = (char *)malloc(sizeof(char) * (len + 1));
                strncpy(p, s, i);
                strcat(p, s + i + 1);
                return p;
            }
        }
    }
    p = (char *)malloc(sizeof(char) * (len + 1));
    strcpy(p, s);
    return p;
}
