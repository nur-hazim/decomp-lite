 void sub_1160(int a0, char *a1) {
    int i;
    a1[5] = 0;
    for (i = 0; i < 4; i++) {
        a1[i] = (a0 & (1 << i)) ? '1' : '0';
    }
}
