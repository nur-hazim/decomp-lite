void func0(double A[2][2], double B[2], double C[2]) {
    double det = A[0][0] * A[1][1] - A[0][1] * A[1][0];
    C[0] = (B[0] * A[1][1] - B[1] * A[0][1]) / det;
    C[1] = (B[1] * A[0][0] - B[0] * A[1][0]) / det;
}
