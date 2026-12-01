void func0(int N, double alpha, double *X, double *Y) {
    int i, j;

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            Y[i * N + j] += alpha * X[i * N + j];
}
