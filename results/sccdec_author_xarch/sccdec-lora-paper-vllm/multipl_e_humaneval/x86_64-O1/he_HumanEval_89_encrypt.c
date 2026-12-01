 char *sub_1139(char *s) {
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
            result[i] = 'A' + (s[i] - 'a' + 1) % 26;
        } else if (s[i] >= 'A' && s[i] <= 'Z') {
            result[i] = 'a' + (s[i] - 'A' + 1) % 26;
        } else {
            result[i] = s[i];
        }
    }
    result[len] = '\0';
    return result;
}
