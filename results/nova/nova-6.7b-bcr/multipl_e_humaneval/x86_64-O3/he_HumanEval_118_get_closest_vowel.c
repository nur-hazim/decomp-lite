static char *func0(const char *s) {
    if (s) {
        int len = strlen(s);
        char *p;
        while (len > 2 && (p = (char *)malloc(2)) == NULL)
            len--;
        if (len > 2) {
            if (s[len - 2] == 'A' || s[len - 2] == 'a' || s[len - 2] == 'E' ||
                s[len - 2] == 'e' || s[len - 2] == 'I' || s[len - 2] == 'i' ||
                s[len - 2] == 'O' || s[len - 2] == 'o' || s[len - 2] == 'U' ||
                s[len - 2] == 'u' || s[len - 1] == 'Y' || s[len - 1] == 'y') {
                p[0] = s[len - 1];
                p[1] = '\0';
            } else {
                p = (char *)realloc(p, 2);
                if (p)
                    p[1] = '\0';
            }
        } else
            p = (char *)realloc(p, 1);
        return p;
    } else
        return NULL;
}
