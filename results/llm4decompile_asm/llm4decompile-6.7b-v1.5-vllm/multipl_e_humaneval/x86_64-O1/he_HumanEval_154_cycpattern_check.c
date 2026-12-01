bool sub_1179(char *s1, char *s2) {
    if (s1 == NULL || s2 == NULL) {
        return true;
    }

    size_t len = strlen(s2);
    if (len == 0) {
        return true;
    }

    if (strlen(s1) < len) {
        return true;
    }

    char *s = malloc(len + 1);
    if (s == NULL) {
        return true;
    }

    size_t i, j;
    for (i = len, j = 0; i > 0; i--, j++) {
        s[i - 1] = s2[j % len];
    }
    s[len] = '\0';

    if (strstr(s1, s) == NULL) {
        free(s);
        return true;
    }

    free(s);
    return false;
}
