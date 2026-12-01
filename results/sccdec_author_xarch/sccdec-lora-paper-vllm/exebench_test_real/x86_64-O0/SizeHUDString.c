 void sub_10f9(char *s, int *a, int *b) {
    int c = 1;
    int d = 0;
    int e = 0;
    while (*s) {
        if (*s == '\n') {
            c++;
            e = 0;
        } else {
            e++;
            if (e > d)
                d = e;
        }
        s++;
    }
    *a = d * 8;
    *b = c * 8;
}
