 char *sub_1139(char *s1, char *s2) {
    size_t len1;
    size_t len2;
    size_t len;
    size_t i;
    char *result;
    if (s1 == NULL || s2 == NULL) {
        return NULL;
    }
    len1 = strlen(s1);
    len2 = strlen(s2);
    len = (len1 < len2) ? len1 : len2;
    result = (char *)malloc(len + 1);
    if (result == NULL) {
        return NULL;
    }
    for (i = 0; i < len; i++) {
        result[i] = (s1[i] == s2[i]) ? '0' : '1';
    }
    result[len] = '\0';
    return result;
}
