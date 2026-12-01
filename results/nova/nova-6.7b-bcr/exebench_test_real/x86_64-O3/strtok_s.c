char *func0(char *s, char c) {
    if (s == NULL)
        return NULL;

    char *p = s;
    while (*p!= '\0') {
        if (*p == c) {
            *p = '\0';
            break;
        }
        p++;
    }

    g_str = p;
    return s;
}
