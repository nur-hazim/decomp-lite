void
matmul(double x[3][3], double y[3][3], double z[3][3])
{
    int i, j, k;
    double sum;

    for (i = 1; i <= 2; i++)
        for (j = 1; j <= 2; j++) {
            sum = 0.0;
            for (k = 1; k <= 2; k++)
                sum += x[i][k] * y[k][j];
            z[i][j] = sum;
        }
}
