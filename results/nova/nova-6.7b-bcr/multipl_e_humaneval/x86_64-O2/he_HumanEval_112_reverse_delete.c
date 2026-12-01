char *func0(char *s1, char *s2) {
    size_t len1 = strlen(s1);
    size_t len2 = strlen(s2);
    char *s = (char *)malloc(len1 + len2 + 1);
    if (s == NULL) {
        return NULL;
    }
    size_t i, j, k;
    for (i = 0, j = 0, k = 0; i < len1; i++) {
        for (; j < len2; j++) {
            if (s1[i] == s2[j]) {
                break;
            }
        }
        if (j == len2) {
            s[k++] = s1[i];
        }
    }
    s[k] = '\0';
    for (i = 0, j = k - 1; i < j; i++, j--) {
        if (s[i]!= s[j]) {
            return NULL;
        }
    }
    return s;
}
