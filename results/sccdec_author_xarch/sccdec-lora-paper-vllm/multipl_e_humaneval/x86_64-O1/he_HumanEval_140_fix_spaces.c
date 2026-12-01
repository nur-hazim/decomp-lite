 char *sub_1139(char *s) {
    size_t i, j, k, l;
    char *r;
    if (s == NULL) {
        return NULL;
    }
    l = strlen(s);
    r = malloc(l + 1);
    if (r == NULL) {
        return NULL;
    }
    i = j = 0;
    while (i < l) {
        k = 0;
        while (i < l && s[i] == ' ') {
            k++;
            i++;
        }
        if (k > 2) {
            k = 2;
        }
        while (k > 0) {
            r[j] = '_';
            j++;
            k--;
        }
        if (k > 0) {
            r[j] = '-';
            j++;
        }
        while (i < l && s[i] != ' ') {
            r[j] = s[i];
            j++;
            i++;
        }
    }
    r[l] = '\0';
    return r;
}
