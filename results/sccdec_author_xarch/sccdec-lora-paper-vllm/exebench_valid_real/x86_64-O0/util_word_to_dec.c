 void sub_1119(char *a1, int a2) {
    char a3[10];
    int a4;
    int a5;
    a4 = 0;
    while (a4 < 10) {
        a3[a4] = '0';
        a4 = a4 + 1;
    }
    a3[9] = 0;
    a4 = 9;
    while (a2 != 0) {
        a5 = a2 % 10;
        a2 = a2 / 10;
        a3[a4--] = a5 + '0';
        if (a2 == 0) {
            a4 = 0;
            break;
        }
        a4 = a4 + 1;
    }
    while (a3[a4] == '0' && a4 < 9) {
        a4 = a4 + 1;
    }
    while (a3[a4] != 0) {
        *a1++ = a3[a4++];
    }
    *a1 = 0;
}
