 char *sub_1139(char *s) {
    if (s == NULL) {
        return NULL;
    }
    size_t len = strlen(s);
    char *result = malloc(len + 1);
    if (result == NULL) {
        return NULL;
    }
    size_t i, j = 0;
    for (i = 0; i < len; i++) {
        char c = s[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            continue;
        }
        result[j++] = c;
    }
    result[j] = '\0';
    return result;
}
