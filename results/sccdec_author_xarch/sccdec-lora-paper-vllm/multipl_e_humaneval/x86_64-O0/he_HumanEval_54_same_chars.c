uchar sub_1119(char *a1, char *a2) {
    char a3[256];
    char a4[256];
    int i;
    int i2;
    if (a1 == (char *)0 || a2 == (char *)0) {
        return a1 == a2;
    }
    for (i = 0; i < 256; i++) {
        a3[i] = 0;
    }
    for (i = 0; i < 256; i++) {
        a4[i] = 0;
    }
    for (i = 0; a1[i] != 0; i++) {
        a3[a1[i]] = 1;
    }
    for (i2 = 0; a2[i2] != 0; i2++) {
        a4[a2[i2]] = 1;
    }
    for (i = 0; i < 256; i++) {
        if (a3[i] != a4[i]) {
            return 0;
        }
    }
    return 1;
}
