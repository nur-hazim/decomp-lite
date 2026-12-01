char *func0(char *s, char c) {
    if (s == NULL)
        return NULL;

    char *p = s;
    while (*p) {
        if (*p == c) {
            *p = '\0';
            tail = p;
            return s;
        }
        p++;
    }
    tail = p;
    return NULL;
}
