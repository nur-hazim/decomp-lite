 void sub_10f9 (int a1, int *a2, int a3, int *a4) {
    int *ptr;
    for (ptr = a2; ptr < a2 + a1; ptr++) {
        if (*ptr != 0) {
            *a4 |= a3;
        }
        a4++;
    }
}
