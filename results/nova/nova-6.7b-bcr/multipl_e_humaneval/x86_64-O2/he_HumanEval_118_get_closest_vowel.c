char *func0(char *s) {
    if (s == NULL || strlen(s) < 3)
        return NULL;

    int len = strlen(s);
    char *res = NULL;
    for (int i = len - 2; i > 0; i--) {
        if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' ||
            s[i] == 'U' || s[i] == 'Y') {
            if (is_vowel(s[i - 1]) && is_vowel(s[i + 1])) {
                res = (char *)malloc(sizeof(char) * 2);
                if (res!= NULL) {
                    res[0] = s[i];
                    res[1] = '\0';
                }
                break;
            }
        }
    }
    if (res == NULL) {
        res = (char *)malloc(sizeof(char) * 2);
        if (res!= NULL) {
            res[0] = s[len - 1];
            res[1] = '\0';
        }
    }
    return res;
}
