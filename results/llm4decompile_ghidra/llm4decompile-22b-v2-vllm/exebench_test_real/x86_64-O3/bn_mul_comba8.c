void MatrixMultiply(Matrix A, Matrix B, Matrix C)
{
    unsigned int i, j, k;
    unsigned long t;

    for (i = 0; i < 8; i++)
    {
        for (j = 0; j < 8; j++)
        {
            t = 0;
            for (k = 0; k < 8; k++)
            {
                t += A[i][k] * B[k][j];
            }
            C[i][j] = t;
        }
    }
}
