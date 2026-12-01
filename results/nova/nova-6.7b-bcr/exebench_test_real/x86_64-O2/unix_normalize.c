char *func0(char *s1, char *s2, char *s3) {
    char *p = s1;
    while (*s2 > 32) {
        *s1++ = *s2++;
    }
    if (*s3 > 32) {
        *s1++ = '.';
        while (*s3 > 32) {
            *s1++ = *s3++;
        }
    }
    *s1 = '\0';
    return p;
}
