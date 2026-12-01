void func0(double *A, double *B, double *C) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            double sum = 0;
            for (int k = 0; k < N; k++) {
                double x = A[i * N + k];
                double y = B[k * N + j];
                sum += x * y;
            }
            C[i * N + j] = sum;
        }
    }
}
