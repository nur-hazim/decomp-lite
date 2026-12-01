char *func0(char *s1, char *s2) {
    size_t len1 = strlen(s1);
    size_t len2 = strlen(s2);
    char *s = (char *)malloc(len1 + len2 + 1);
    if (s == NULL) {
        return NULL;
    }
    size_t i, j;
    for (i = 0, j = 0; i < len1 + len2; i++) {
        char c = s1[i];
        while (j < len2 && s2[j]!= c) {
            j++;
        }
        if (j < len2) {
            s[i] = c;
            j++;
        } else {
            s[i] = '\0';
            break;
        }
    }
    if (i < len1 + len2) {
        s[i] = '\0';
    }
    for (i = 0, j = i; j < i; j++) {
        if (s[i]!= s[j]) {
            return NULL;
        }
    }
    return s;
}
