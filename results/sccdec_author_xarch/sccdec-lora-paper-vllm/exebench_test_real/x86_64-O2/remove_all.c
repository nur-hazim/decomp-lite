 void sub_1160(char *a1, char a2) {
    char *s = a1;
    while (*a1) {
        *s = *a1;
        if (*a1 != a2) {
            s++;
        }
        a1++;
    }
    *s = 0;
}
