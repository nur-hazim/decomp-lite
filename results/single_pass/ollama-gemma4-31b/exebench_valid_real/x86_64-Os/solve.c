void solve_linear_system(const double *A, const double *B, double *X) {
    double a00 = A[0];
    double a01 = A[1];
    double a10 = A[2];
    double a11 = A[3];

    double b00 = B[0];
    double b01 = B[1];

    double det = (a00 * a11) - (a01 * a10);

    X[0] = (b00 * a11 - b01 * a01) / det;
    X[1] = (a00 * b01 - a10 * b00) / det;
}
