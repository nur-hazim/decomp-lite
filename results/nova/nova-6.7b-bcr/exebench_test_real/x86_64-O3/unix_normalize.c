char *func0(char *s, char *s1, char *s2) {
    int i;
    char *p = s;

    for (i = 0; i < 8; i++) {
        if (s1[i] >'') {
            *p++ = s1[i];
        }
    }
    for (i = 0; i < 8; i++) {
        if (s2[i] >'') {
            *p++ = s2[i];
        }
    }
    *p = '\0';
    return s;
}
