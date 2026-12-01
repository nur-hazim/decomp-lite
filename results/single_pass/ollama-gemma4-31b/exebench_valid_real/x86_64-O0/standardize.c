void sub_10f9(int n, long *dest1, long *dest2, long *dest3, long *src1, long *src2, long *src3) {
    for (int i = 0; i <= 2; i++) {
        if (i < n) {
            dest1[i] = src1[i];
            dest2[i] = src2[i];
            dest3[i] = src3[i];
        } else {
            dest1[i] = 0;
            dest2[i] = 1;
            dest3[i] = 1;
        }
    }
}
