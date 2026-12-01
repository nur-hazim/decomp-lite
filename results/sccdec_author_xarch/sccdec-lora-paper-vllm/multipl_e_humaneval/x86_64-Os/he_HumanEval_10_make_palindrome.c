 char *sub_1159(char *s) {
    int i, j, k;
    char *t;
    if (s == NULL)
        return NULL;
    i = 0;
    j = strlen(s) - 1;
    while (i < j && s[i] == s[j]) {
        i++;
        j--;
    }
    k = i;
    t = (char *) malloc(i + j + 1);
    if (t == NULL)
        return NULL;
    t = __strcpy_chk(t, s, i + j + 1);
    s += k;
    t += k;
    while (i > 0) {
        *t++ = *s--;
        i--;
    }
    *t = '\0';
    return t;
}
