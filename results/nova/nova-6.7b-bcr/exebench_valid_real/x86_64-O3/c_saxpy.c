void func0(int N, double *P, double x, double *Q) {
    int i, j;

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            Q[i * N + j] = P[i * N + j] + x * P[i * N + j];
        }
    }
}
