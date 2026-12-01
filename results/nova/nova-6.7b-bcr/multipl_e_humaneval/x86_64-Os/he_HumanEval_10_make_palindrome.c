char *func0(char *s) {
    if (s == NULL)
        return NULL;
    int len = strlen(s);
    int i = 0, j = len - 1;
    while (i < j && i < len && j >= 0) {
        if (s[i]!= s[j])
            break;
        i++;
        j--;
    }
    if (i >= j) {
        char *p = (char *)malloc(len + i + 1);
        if (p == NULL)
            return NULL;
        strcpy(p, s);
        strcat(p, s + i);
        return p;
    }
    char *p = (char *)malloc(len + 1);
    p[len] = '\0';
    return p;
}
