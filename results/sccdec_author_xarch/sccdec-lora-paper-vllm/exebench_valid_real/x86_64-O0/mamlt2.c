 void sub_10f9(double A[3][3], double B[3][3], double C[3][3]) {
    int i, j, k;
    double sum, prod;
    for (i = 1; i <= 2; i++) {
        for (j = 1; j <= 2; j++) {
            sum = 0.0;
            for (k = 1; k <= 2; k++) {
                prod = A[i][k] * B[k][j];
                sum += prod;
            }
            C[i][j] = sum;
        }
    }
}
