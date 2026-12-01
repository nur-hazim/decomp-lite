 char *sub_1159(char *s) {
    size_t i, j, len;
    char *p;
    if (s == NULL)
        return NULL;
    len = strlen(s);
    p = malloc(len + 1);
    if (p == NULL)
        return NULL;
    p = __memcpy_chk(p, s, len + 1, len + 1);
    for (i = 0; i < len; i++) {
        if (p[i] == ' ')
            break;
    }
    for (j = i; j < len; j++) {
        if (p[j] == ' ')
            break;
    }
    for (i = 0; i < j - i - 1; i++) {
        if (p[i] < p[i + 1]) {
            p[i] ^= p[i + 1];
            p[i + 1] ^= p[i];
            p[i] ^= p[i + 1];
        }
    }
    return p;
}
