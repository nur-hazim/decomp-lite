 struct Assistant sub_1159(char *a1, char *a2) {
    char *a3[8];
    a3[0] = "A";
    a3[1] = "B";
    a3[2] = "C";
    a3[3] = "D";
    a3[4] = "E";
    a3[5] = "F";
    a3[6] = "G";
    a3[7] = "H";
    int a4 = 8;
    int a5 = -1;
    int a6 = -1;
    int a7;
    for (a7 = 0; a7 < a4; a7++) {
        if (!strcmp(a1, a3[a7])) {
            a5 = a7;
        }
        if (!strcmp(a2, a3[a7])) {
            a6 = a7;
        }
    }
    if (a5 == -1 || a6 == -1) {
        struct Assistant a8;
        a8.a1 = 0;
        a8.a2 = 0;
        return a8;
    }
    int a8 = a5 < a6 ? a5 : a6;
    int a9 = a5 > a6 ? a5 : a6;
    int a10 = a9 - a8 - 1;
    if (a10 <= 0) {
        struct Assistant a8;
        a8.a1 = 0;
        a8.a2 = 0;
        return a8;
    }
    char **a11 = (char **)malloc(a10 * sizeof(char *));
    if (a11 == NULL) {
        struct Assistant a8;
        a8.a1 = 0;
        a8.a2 = 0;
        return a8;
    }
    int a12;
    for (a12 = 0; a12 < a10; a12++) {
        a11[a12] = a3[a8 + 1 + a12];
    }
    struct Assistant a8;
    a8.a1 = a11;
    a8.a2 = a10;
    return a8;
}
