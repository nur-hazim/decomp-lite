void solve_linear_system_2x2(double *A, double *b, double *x) {
    double det = A[0] * A[3] - A[1] * A[2];
    double x0 = (b[0] * A[3] - b[1] * A[1]) / det;
    double x1 = (A[0] * b[1] - A[2] * b[0]) / det;

    x[0] = x0;
    x[1] = x1;
}
