 void sub_10f9(int a0, int *a1, int a2, int *a3) {
    int *ptr;
    for (ptr = a1; ptr < a1 + a0; ptr++) {
        if (*ptr != 0) {
            *a3 |= a2;
        }
        a3++;
    }
}
