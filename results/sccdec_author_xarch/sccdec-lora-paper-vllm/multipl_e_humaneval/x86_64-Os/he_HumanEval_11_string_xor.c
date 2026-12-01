 char *sub_1139(char *s1, char *s2) {
    size_t i;
    size_t len;
    char *result;

    if (s1 == NULL || s2 == NULL)
        return NULL;
    len = strlen(s1) < strlen(s2) ? strlen(s1) : strlen(s2);
    result = malloc(len + 1);
    if (result == NULL)
        return NULL;
    for (i = 0; i < len; i++)
        result[i] = s1[i] == s2[i] ? '0' : '1';
    result[i] = '\0';
    return result;
}
