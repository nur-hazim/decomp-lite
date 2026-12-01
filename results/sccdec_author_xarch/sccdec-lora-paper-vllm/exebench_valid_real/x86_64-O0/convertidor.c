 void sub_1119(long a0, char *a1) {
    char a2[50];
    int a3 = 0;
    int a4 = 0;
    int a5 = 0;
    if (a0 < 0) {
        a0 = -a0;
        a5 = 1;
    }
    int a6 = a0 % 2;
    a0 = a0 / 2;
    a2[a3++] = a6 + '0';
    while (a0 > 0) {
        a6 = a0 % 2;
        a0 = a0 / 2;
        a2[a3++] = a6 + '0';
    }
    if (a5) {
        a2[a3++] = '-';
    } else {
        a2[a3++] = ' ';
    }
    while (a3 >= 0) {
        a1[a4++] = a2[--a3];
    }
    a1[a4 - 1] = 0;
}
