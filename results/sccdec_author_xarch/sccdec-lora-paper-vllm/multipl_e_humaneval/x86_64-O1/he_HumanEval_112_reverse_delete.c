 char *sub_1139(char *s1, char *s2) {
    size_t i, j, k, l1, l2;
    char *s;
    l1 = strlen(s1);
    l2 = strlen(s2);
    s = malloc(l1 + 1);
    if (s == NULL)
        return NULL;
    for (i = 0, j = 0; i < l1; i++) {
        for (k = 0; k < l2; k++)
            if (s1[i] == s2[k])
                break;
        if (k == l2)
            s[j++] = s1[i];
    }
    s[j] = '\0';
    for (i = 0, j = j - 1; i < j; i++, j--)
        if (s[i] != s[j])
            return NULL;
    return s;
}
