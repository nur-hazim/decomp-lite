struct sub_1159_t1 sub_1159(char *a0, char *a1) {
    char *a2[8];
    a2[0] = "a";
    a2[1] = "b";
    a2[2] = "c";
    a2[3] = "d";
    a2[4] = "e";
    a2[5] = "f";
    a2[6] = "g";
    a2[7] = "h";
    int a3 = 8;
    int a4 = -1;
    int a5 = -1;
    int a6;
    for (a6 = 0; a6 < a3; a6++) {
        if (!strcmp(a0, a2[a6])) {
            a4 = a6;
        }
        if (!strcmp(a1, a2[a6])) {
            a5 = a6;
        }
    }
    struct sub_1159_t1 a7;
    if (a4 == -1 || a5 == -1) {
        a7.a0 = 0;
        a7.a1 = 0;
        return a7;
    }
    int a8 = a4 < a5 ? a4 : a5;
    int a9 = a4 < a5 ? a5 : a4;
    int a10 = a9 - a8 - 1;
    if (a10 <= 0) {
        a7.a0 = 0;
        a7.a1 = 0;
        return a7;
    }
    char **a11 = malloc(a10 * sizeof(char *));
    if (a11 == NULL) {
        a7.a0 = 0;
        a7.a1 = 0;
        return a7;
    }
    int a12;
    for (a12 = 0; a12 < a10; a12++) {
        a11[a12] = a2[a8 + 1 + a12];
    }
    a7.a0 = a11;
    a7.a1 = a10;
    return a7;
}
