 void sub_1120(char *s) {
    int i;
    char *p;
    int a[3];
    a[0] = 1;
    a[1] = 2;
    a[2] = 3;
    p = s;
    while (*p) {
        for (i = 0; i < 3; i++) {
            *p -= a[i];
        }
        p++;
    }
}
