 char *sub_1159(char *s1, char **s2, size_t n) {
    char *result;
    size_t i, j, k, l, m, len1, len2, len3;
    int diff, max_diff, max_i;
    bool found;

    if (s1 == NULL || s2 == NULL || n == 0)
        return NULL;
    max_diff = 0;
    max_i = 0;
    found = false;
    for (i = 0; i < n; i++) {
        if (s2[i] == NULL || s2[i][0] == '\0')
            continue;
        diff = 0;
        for (j = 0; s2[i][j] != '\0'; j++) {
            if (s2[i][j] >= 'A' && s2[i][j] <= 'Z')
                diff++;
            else if (s2[i][j] >= 'a' && s2[i][j] <= 'z')
                diff--;
        }
        if (diff > max_diff) {
            max_diff = diff;
            max_i = i;
            found = true;
        }
    }
    if (!found)
        return NULL;
    len1 = strlen(s1);
    len2 = strlen(s2[max_i]);
    len3 = len1 + len2 + 2;
    result = (char *) malloc(len3);
    if (result == NULL)
        return NULL;
    __memcpy_chk(result, s1, len1, len3);
    result[len1] = '.';
    k = len1 + 1;
    __memcpy_chk(result + k, s2[max_i], len2, len3);
    result[len1 + len2 + 1] = '\0';
    return result;
}
