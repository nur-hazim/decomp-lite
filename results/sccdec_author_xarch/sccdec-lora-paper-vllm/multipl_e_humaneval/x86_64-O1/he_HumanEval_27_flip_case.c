 char *sub_1139(char *s) {
    size_t i;
    size_t len;
    char *result;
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
            result[i] = s[i] - 'a' + 'A';
        } else if (s[i] >= 'A' && s[i] <= 'Z') {
            result[i] = s[i] - 'A' + 'a';
        } else {
            result[i] = s[i];
        }
    }
    result[len] = '\0';
    return result;
}
