char *func0(char *s1, char *s2) {
    size_t len1 = strlen(s1);
    size_t len2 = strlen(s2);
    char *s = (char *)malloc(len1 + 1);
    if (s == NULL) {
        return NULL;
    }
    size_t i, j, k;
    for (i = 0, k = 0; i < len1; i++) {
        for (j = 0; j < len2; j++) {
            if (s1[i] == s2[j]) {
                s[k++] = s1[i];
                break;
            }
        }
    }
    s[k] = '\0';
    if (is_palindrome(s)) {
        return s;
    }
    return NULL;
}
