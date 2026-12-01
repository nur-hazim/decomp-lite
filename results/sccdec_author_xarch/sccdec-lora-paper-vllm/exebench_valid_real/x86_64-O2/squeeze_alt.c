 void squeeze_human(char *s1, char *s2) {
    int i = 0;
    while (*s1 != '\0') {
        char *p = s2;
        while (*p != '\0') {
            if (*p == *s1) {
                break;
            }
            p++;
        }
        if (*p == '\0') {
            s1[i++] = *s1;
        }
        s1++;
    }
    s1[i] = '\0';
}
