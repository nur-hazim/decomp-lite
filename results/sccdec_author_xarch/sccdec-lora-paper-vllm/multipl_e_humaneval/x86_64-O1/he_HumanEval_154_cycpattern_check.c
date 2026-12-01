 bool sub_1179(char *s1, char *s2) {
    size_t i, j, k, len;
    char *s;
    bool ret = false;

    if (s1 == NULL || s2 == NULL) {
        goto Exit;
    }
    len = strlen(s2);
    if (len == 0) {
        goto Exit;
    }
    if (strlen(s1) < len) {
        goto Exit;
    }
    s = (char *)malloc(len + 1);
    if (s == NULL) {
        goto Exit;
    }
    for (i = len, j = 0; i > 0; i--, j++) {
        for (k = 0; k < len; k++) {
            s[i - 1 + k] = s2[(j + k) % len];
        }
        s[len] = '\0';
        if (strstr(s1, s) != NULL) {
            ret = true;
            goto Exit;
        }
    }
Exit:
    if (s != NULL) {
        free(s);
    }
    return ret;
}
