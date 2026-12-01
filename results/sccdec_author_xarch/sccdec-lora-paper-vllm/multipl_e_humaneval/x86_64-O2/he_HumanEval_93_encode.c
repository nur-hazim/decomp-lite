 char *sub_1140(char *s) {
    size_t len;
    char *result;
    size_t i;
    if (s == NULL) {
        return NULL;
    }
    len = strlen(s);
    result = malloc(len + 1);
    if (result == NULL) {
        return NULL;
    }
    for (i = 0; i < len; i++) {
        if ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z')) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                result[i] = s[i] - 'A' + 'a';
            } else if (s[i] >= 'a' && s[i] <= 'z') {
                result[i] = s[i] - 'a' + 'A';
            }
        } else {
            result[i] = s[i];
        }
    }
    result[len] = '\0';
    return result;
}
