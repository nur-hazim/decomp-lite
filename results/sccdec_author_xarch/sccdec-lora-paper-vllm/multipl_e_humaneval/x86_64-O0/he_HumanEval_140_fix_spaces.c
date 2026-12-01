 char *sub_1139(char *s) {
    size_t i, j, k, l;
    char *r;
    if (s == NULL)
        return NULL;
    l = strlen(s);
    r = malloc(l + 1);
    if (r == NULL)
        return NULL;
    for (i = 0, j = 0; i < l; i++) {
        if (s[i] == ' ') {
            k = 0;
            while (i < l && s[i] == ' ') {
                k++;
                i++;
            }
            if (k > 2)
                r[j++] = '-';
            else {
                for (size_t m = 0; m < k; m++)
                    r[j++] = '_';
            }
        } else
            r[j++] = s[i];
    }
    r[j] = '\0';
    return r;
}
