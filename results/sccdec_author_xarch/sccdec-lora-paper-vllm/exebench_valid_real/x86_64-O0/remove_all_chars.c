 void sub_10f9(char *a1, char a2) {
    char *s = a1;
    char *d = a1;
    while (*s) {
        *d = *s++;
        d += (*d != a2);
    }
    *d = 0;
}
