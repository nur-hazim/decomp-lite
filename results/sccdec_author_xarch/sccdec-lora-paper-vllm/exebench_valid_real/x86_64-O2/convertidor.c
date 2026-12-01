 int sub_1120(long a0, char *a1) {
    char a2[56];
    int a3 = 0;
    int a4 = 0;
    if (a0 < 0) {
        a0 = -a0;
        a3 = 1;
    }
    while (a0 > 1) {
        a2[a4] = (char)((a0 & 1) + 48);
        a0 >>= 1;
        a4++;
    }
    a2[a4] = (char)((a0 & 1) + 48);
    if (a3) {
        a2[a4 + 1] = '-';
        a4++;
    }
    a2[a4 + 1] = '\0';
    a4 = 0;
    while (a4 < (a4 + 3)) {
        a1[a4] = a2[a4 + a4 - a4];
        a4++;
    }
    a1[a4] = '\0';
    return a4;
}
