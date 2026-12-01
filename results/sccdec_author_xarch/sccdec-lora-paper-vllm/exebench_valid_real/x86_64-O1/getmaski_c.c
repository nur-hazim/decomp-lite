 void sub_112e (int a1, int *a2) {
    int i;
    int mask;
    mask = 1;
    for (i = 0; i < 31; i++) {
        *a2 = a1 & mask;
        a2++;
        mask = mask << 1;
    }
}
