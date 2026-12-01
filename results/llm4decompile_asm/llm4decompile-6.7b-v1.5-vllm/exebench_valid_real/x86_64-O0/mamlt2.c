void sub_10f9(double A[3][3], double B[3][3], double C[3][3])
{
    int i, j, k;
    double sum;

    for (i = 1; i <= 2; i++) {
        for (j = 1; j <= 2; j++) {
            sum = 0.0;
            for (k = 1; k <= 2; k++) {
                sum += A[i][k] * B[k][j];
            }
            C[i][j] = sum;
        }
    }
}
