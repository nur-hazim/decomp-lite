 char *sub_1193(char *s) {
    int len;
    char *result;
    if (s == NULL) {
        result = (char *) malloc(1);
        if (result != NULL) {
            result[0] = '\0';
        }
        return result;
    }
    len = strlen(s);
    if (len < 3) {
        result = (char *) malloc(1);
        if (result != NULL) {
            result[0] = '\0';
        }
        return result;
    }
    for (int i = len - 2; i > 0; i--) {
        if (is_vowel(s[i]) && !is_vowel(s[i - 1]) && !is_vowel(s[i + 1])) {
            result = (char *) malloc(2);
            if (result != NULL) {
                result[0] = s[i];
                result[1] = '\0';
            }
            return result;
        }
    }
    result = (char *) malloc(1);
    if (result != NULL) {
        result[0] = '\0';
    }
    return result;
}
