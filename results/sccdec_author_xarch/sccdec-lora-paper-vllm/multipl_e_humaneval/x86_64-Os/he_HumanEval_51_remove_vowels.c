 char *sub_1139(char *s) {
    size_t i, j;
    char *result;
    if (s == NULL) {
        return NULL;
    }
    result = malloc(strlen(s) + 1);
    if (result == NULL) {
        return NULL;
    }
    for (i = 0, j = 0; i < strlen(s); i++) {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') {
            result[j] = s[i];
            j++;
        }
    }
    result[j] = '\0';
    return result;
}
