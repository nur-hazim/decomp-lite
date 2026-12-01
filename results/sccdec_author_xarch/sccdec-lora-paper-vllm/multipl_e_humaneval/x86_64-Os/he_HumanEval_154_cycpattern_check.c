uchar sub_1179(char *s1, char *s2) {
    size_t i, j, k, l;
    char *s;
    if (s1 == NULL || s2 == NULL) {
        return 0;
    }
    l = strlen(s2);
    if (l == 0) {
        return 0;
    }
    if (strlen(s1) < l) {
        return 0;
    }
    s = (char *)malloc(l + 1);
    if (s == NULL) {
        return 0;
    }
    for (i = 0, j = 0; i < l; i++) {
        s[i] = s2[(i + j) % l];
    }
    s[l] = '\0';
    if (strstr(s1, s) != NULL) {
        free(s);
        return 1;
    }
    free(s);
    return 0;
}
