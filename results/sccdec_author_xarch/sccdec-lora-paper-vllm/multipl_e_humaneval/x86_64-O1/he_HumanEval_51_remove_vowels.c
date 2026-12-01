 char *sub_1139(char *s) {
    size_t i, j;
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
    for (i = 0, j = 0; i < len; i++) {
        if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U') {
            result[j] = s[i];
            j++;
        }
    }
    result[j] = '\0';
    return result;
}
