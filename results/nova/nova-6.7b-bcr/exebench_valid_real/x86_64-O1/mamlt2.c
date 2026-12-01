void func0(double A[2 * K + 1][2 * K + 1], double B[2 * K + 1][2 * K + 1],
            double C[2 * K + 1][2 * K + 1]) 
{
    int i, j;
    for (i = 1; i < 2 * K; i++)
        for (j = 1; j < 2 * K; j++)
            C[i][j] = A[i][j] * B[i][j] + A[i][j + 1] * B[i + 1][j] +
                      A[i + 1][j] * B[i][j + 1] + A[i + 1][j + 1] * B[i + 1][j];
}
