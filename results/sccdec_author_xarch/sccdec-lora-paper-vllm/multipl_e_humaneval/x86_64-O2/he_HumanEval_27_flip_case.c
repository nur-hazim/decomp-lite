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
        if (s[i] >= 'a' && s[i] <= 'z') {
            result[i] = s[i] - 32;
        } else if (s[i] >= 'A' && s[i] <= 'Z') {
            result[i] = s[i] + 32;
        } else {
            result[i] = s[i];
        }
    }
    result[len] = '\0';
    return result;
}
