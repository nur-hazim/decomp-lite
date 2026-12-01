char *func0(const char *str) {
    if (!str) {
        char *s = (char *)malloc(sizeof(char));
        if (s)
            *s = '\0';
        return s;
    }
    int len = strlen(str);
    if (len < 3) {
        char *s = (char *)malloc(sizeof(char));
        if (s)
            *s = '\0';
        return s;
    }
    for (int i = len - 2; i > 0; i--) {
        if (is_vowel(str[i]) &&!is_vowel(str[i - 1]) &&
           !is_vowel(str[i + 1])) {
            char *s = (char *)malloc(sizeof(char) * (len + 1));
            if (s) {
                s[i] = str[i];
                s[i + 1] = '\0';
            }
            return s;
        }
    }
    char *s = (char *)malloc(sizeof(char));
    if (s)
        *s = '\0';
    return s;
}
