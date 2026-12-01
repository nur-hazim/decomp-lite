 void sub_10f9(int *a1, int a2, int *a3) {
    int i;
    *a1 = 0;
    for (i = 0; i < a2; i++) {
        *a1 += a3[i];
    }
}
