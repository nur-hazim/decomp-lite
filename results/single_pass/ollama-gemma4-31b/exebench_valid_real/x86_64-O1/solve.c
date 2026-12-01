void solve_2x2_system(const double *A, const double *B, double *X) {
    double det = A[0] * A[3] - A[1] * A[2];
    X[0] = (A[3] * B[0] - A[1] * B[1]) / det;
    X[1] = (A[0] * B[1] - A[2] * B[0]) / det;
}
