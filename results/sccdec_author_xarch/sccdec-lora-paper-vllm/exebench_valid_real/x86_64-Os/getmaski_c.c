 void sub_112c(int a1, int *a2) {
    int i;
    int mask = 1;
    for (i = 0; i < 31; i++) {
        a2[i] = a1 & mask;
        mask <<= 1;
    }
}
