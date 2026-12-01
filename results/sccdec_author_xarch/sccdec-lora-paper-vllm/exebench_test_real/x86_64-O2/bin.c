 void sub_1160(char *a1) {
    char *a2;
    int a3;
    int a4;
    a2 = a1 + 7;
    a3 = 1;
    do {
        a4 = a3 & a1;
        *a2 = a4 ? '1' : '0';
        a3 <<= 1;
        a2--;
    } while (a2 != a1);
    *(a1 + 1) = ' ';
    *(a1 + 2) = 0;
}
