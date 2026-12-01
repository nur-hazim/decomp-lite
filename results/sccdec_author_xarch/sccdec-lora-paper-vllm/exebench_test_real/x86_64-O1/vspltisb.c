 void sub_10f9(char *a1, char a2) {
    char *a3;
    char *a4;
    a3 = a1;
    a4 = a1 + 16;
    do {
        *a3 = a2;
        a3++;
    } while (a3 != a4);
    return;
}
