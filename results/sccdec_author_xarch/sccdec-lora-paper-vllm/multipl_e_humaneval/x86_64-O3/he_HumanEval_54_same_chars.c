uchar sub_1120(char *a1, char *a2) {
    char a3[256];
    char a4[256];
    int i;
    if (a1 == (char *)0 || a2 == (char *)0) {
        return 1;
    }
    for (i = 0; i < 256; i++) {
        a3[i] = 0;
        a4[i] = 0;
    }
    while (*a1 != 0) {
        a3[*a1++] = 1;
    }
    while (*a2 != 0) {
        a4[*a2++] = 1;
    }
    for (i = 0; i < 256; i++) {
        if (a3[i] != a4[i]) {
            return 0;
        }
    }
    return 1;
}
