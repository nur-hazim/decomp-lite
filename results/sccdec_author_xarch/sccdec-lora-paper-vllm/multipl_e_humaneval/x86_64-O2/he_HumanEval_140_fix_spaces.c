 char *sub_1140(char *s) {
    size_t i, j, k, len;
    char *p;
    if (s == NULL)
        return NULL;
    len = strlen(s);
    p = malloc(len + 1);
    if (p == NULL)
        return NULL;
    for (i = j = 0; i < len; i++) {
        if (s[i] == ' ') {
            for (k = 0; i < len && s[i] == ' '; i++, k++)
                ;
            if (k > 2)
                p[j++] = '-';
            else if (k > 0) {
                p[j++] = '_';
                if (k == 2)
                    p[j++] = '_';
            }
        } else
            p[j++] = s[i];
    }
    p[j] = '\0';
    return p;
}
