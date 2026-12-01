 void sub_10f9(int a0, int *a1, int *a2) {
    *a1 = -1;
    *a2 = 10;
    while (a0) {
        if (a0 % 10 > *a1) {
            *a1 = a0 % 10;
        }
        if (a0 % 10 < *a2) {
            *a2 = a0 % 10;
        }
        a0 /= 10;
    }
}
