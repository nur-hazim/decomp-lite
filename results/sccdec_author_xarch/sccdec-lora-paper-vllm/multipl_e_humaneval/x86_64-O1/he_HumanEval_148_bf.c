 char **sub_1159(char *a1, char *a2) {
    int i;
    int a3;
    int a4;
    int a5;
    int a6;
    char **a7;
    char **a8;
    char *a9[8];
    a9[0] = "a";
    a9[1] = "b";
    a9[2] = "c";
    a9[3] = "d";
    a9[4] = "e";
    a9[5] = "f";
    a9[6] = "g";
    a9[7] = "h";
    a3 = -1;
    a4 = -1;
    i = 0;
    while (i < 8) {
        if (!strcmp(a1, a9[i])) {
            a3 = i;
        }
        if (!strcmp(a2, a9[i])) {
            a4 = i;
        }
        i = i + 1;
    }
    if (a3 == -1 || a4 == -1) {
        return 0;
    }
    if (a3 < a4) {
        a5 = a3;
        a3 = a4;
        a4 = a5;
    }
    a6 = a3 - a4 - 1;
    if (a6 <= 0) {
        return 0;
    }
    a7 = (char **)malloc(a6 * sizeof(char *));
    if (a7 == 0) {
        return 0;
    }
    i = 0;
    a8 = a7;
    while (i < a6) {
        *a8 = a9[a4 + 1 + i];
        a8 = a8 + 1;
        i = i + 1;
    }
    return a7;
}
