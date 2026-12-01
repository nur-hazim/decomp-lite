 char *sub_1139(char *s) {
    size_t i, j, k, l;
    char *r;
    if (s == NULL)
        return NULL;
    l = strlen(s);
    r = malloc(l + 1);
    if (r == NULL)
        return NULL;
    for (i = j = 0; i < l; i++) {
        if (s[i] == ' ') {
            k = i;
            while (k < l && s[k] == ' ')
                k++;
            if (k - i > 2) {
                if (i - j > 0)
                    r[j++] = '-';
                r[j++] = '_';
                if (k - i > 2)
                    r[j++] = '_';
            } else if (k - i > 0) {
                r[j++] = '-';
            }
            i = k;
        } else {
            r[j++] = s[i];
        }
    }
    r[j] = '\0';
    return r;
}
