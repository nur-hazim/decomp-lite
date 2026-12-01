 char *sub_1140(char *s1, char *s2) {
    size_t i, j, k, l1, l2;
    char *s;
    bool b;
    l1 = strlen(s1);
    l2 = strlen(s2);
    s = malloc(l1 + 1);
    if (s == NULL)
        return NULL;
    for (i = j = 0; i < l1; i++) {
        b = true;
        for (k = 0; k < l2; k++)
            if (s1[i + k] != s2[k]) {
                b = false;
                break;
            }
        if (b) {
            i += l2 - 1;
            continue;
        }
        s[j++] = s1[i];
    }
    s[j] = '\0';
    for (i = 0, k = j - 1; i < k; i++, k--)
        if (s[i] != s[k])
            return NULL;
    return s;
}
