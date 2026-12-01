 void sub_1160(int a0, int *a1) {
    int i;
    int mask = 1;
    for (i = 0; i < 32; i++) {
        *a1 = a0 & mask;
        a1++;
        mask <<= 1;
    }
}
