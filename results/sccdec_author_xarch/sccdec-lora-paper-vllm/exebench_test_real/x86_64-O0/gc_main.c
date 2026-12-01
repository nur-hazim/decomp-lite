 void sub_10f9(int *m1, int *m2, int *m3) {
    int i, j, k;
    int sum;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            sum = 0;
            for (k = 0; k < 3; k++) {
                sum += m1[i * 3 + k] * m2[k * 3 + j];
            }
            m3[i * 3 + j] = sum;
        }
    }
}
