void func0(int N, double *x, double *y, double a) {
    int i, j;

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            y[i] += a * x[i * N + j];
        }
    }
}
