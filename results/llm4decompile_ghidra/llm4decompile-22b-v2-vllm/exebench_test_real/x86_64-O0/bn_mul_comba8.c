void MatrixMultiply(Matrix A, Matrix B, Matrix C)
{
    unsigned int i, j, k;
    unsigned long int temp = 0;

    for(i = 0; i < 8; i++)
    {
        for(j = 0; j < 8; j++)
        {
            temp = 0;
            for(k = 0; k < 8; k++)
            {
                temp += A[i][k] * B[k][j];
            }
            C[i][j] = temp;
        }
    }
}
