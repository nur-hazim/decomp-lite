 int sub_1160(double *x, double *A, double *y) {
    int i, j, k;
    double sum;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            sum = 0.0;
            for (k = 0; k < 4; k++) {
                sum += A[i * 4 + k] * x[k * 4 + j];
            }
            y[i * 4 + j] = sum;
        }
    }
    return 0;
}
