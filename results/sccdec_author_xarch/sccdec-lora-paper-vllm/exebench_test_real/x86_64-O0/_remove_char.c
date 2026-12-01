 void sub_116e(char *a1, char a2) {
    char *s1;
    char *s2;
    s1 = a1;
    s2 = s1;
    while (*s2) {
        *s1 = *s2;
        if (*s1 != a2) {
            s1++;
        }
        s2++;
    }
    *s1 = '\0';
}
