 void sub_10f9(double *x, float *y) {
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            y[i * 4 + j] = (float) x[i * 4 + j];
        }
    }
    y[12] = 0.0f;
    y[7] = 0.0f;
    y[3] = 0.0f;
    y[15] = 1.0f;
}
