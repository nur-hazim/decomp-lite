 void sub_1119(char *a1) {
    int i;
    int a2[3];
    a2[0] = 3;
    a2[1] = 1;
    a2[2] = 2;
    for (i = 0; *a1 != 0; i++) {
        *a1 -= a2[i];
    }
    a1++;
}
