 void sub_10f9(int a0, int *a1, int *a2, int *a3, int *a4, int *a5, int *a6) {
    int i;
    for (i = 0; i < 3; i++) {
        if (i < a0) {
            a1[i] = a4[i];
            a2[i] = a5[i];
            a3[i] = a6[i];
        } else {
            a1[i] = 0;
            a2[i] = 1;
            a3[i] = 1;
        }
    }
}
