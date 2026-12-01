void func0(double A[3], double B[3], double C[2]) {
    double a11 = A[1] * A[1] - A[0] * A[2];
    double a12 = A[1] * B[1] - A[0] * B[2];
    double a22 = B[1] * B[1] - B[0] * B[2];
    C[0] = a12 / a11;
    C[1] = a12 / a22;
}
