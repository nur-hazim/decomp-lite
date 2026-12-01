 void sub_116e(unsigned long int a1, char *a2) {
    unsigned long int v3;
    char *v4;
    v3 = a1;
    v4 = a2;
    v4 = v4 + 1;
    v3 = v3 / 10;
    if (v3 == 0) {
        *v4 = 0;
    }
    *--v4 = (char)((a1 % 10) + 48);
    a1 = a1 / 10;
    if (a1 == 0) {
        return;
    }
    sub_116e(a1, v4);
    return;
}
