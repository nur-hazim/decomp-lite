 void sub_10f9(char *a1, char *a2) {
    char *s1;
    char *s2;
    char b;
    s1 = a1;
    while (*a1 != 0) {
        b = 0;
        s2 = a2;
        do {
            b = *a1 == *s2;
            s2++;
        } while (*s2 != 0 && !b);
        if (b ^ 1) {
            if (b ^ 1) {
                *s1 = *a1;
                s1++;
            }
        }
        a1++;
    }
    *s1 = 0;
}
