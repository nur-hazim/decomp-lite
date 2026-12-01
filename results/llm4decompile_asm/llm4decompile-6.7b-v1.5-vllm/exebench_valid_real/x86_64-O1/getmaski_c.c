void sub_112e(int a0, int *a1) {
    int i;
    int mask = 1;
    for (i = 0; i < 31; i++) {
        *a1 = a0 & mask;
        a1++;
        mask <<= 1;
    }
}
