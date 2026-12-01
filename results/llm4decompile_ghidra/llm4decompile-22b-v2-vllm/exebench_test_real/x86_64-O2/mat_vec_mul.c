void
MATRIX_MULT(char TRANS,int M,int N,float *A,int LDA,float *B,int LDB,float *C,int LDC)
{
    int i,j,k;
    float tmp;

    if (TRANS == 'n' || TRANS == 't')
    {
        if (M == LDA)
        {
            if (TRANS == 'n')
            {
                for (j = 0; j < N; j++)
                {
                    for (i = 0; i < M; i++)
                    {
                        tmp = 0.;
                        for (k = 0; k < M; k++)
                            tmp += A[i * M + k] * B[k * N + j];
                        C[i * N + j] = tmp;
                    }
                }
            }
            else
            {
                for (j = 0; j < N; j++)
                {
                    for (i = 0; i < M; i++)
                    {
                        tmp = 0.;
                        for (k = 0; k < M; k++)
                            tmp += A[k * M + i] * B[k * N + j];
                        C[i * N + j] = tmp;
                    }
                }
            }
        }
        else
        {
            if (TRANS == 'n')
            {
                for (j = 0; j < N; j++)
                {
                    for (i = 0; i < M; i++)
                    {
                        tmp = 0.;
                        for (k = 0; k < N; k++)
                            tmp += A[i * N + k] * B[k * M + j];
                        C[i * M + j] = tmp;
                    }
                }
            }
            else
            {
                for (j = 0; j < N; j++)
                {
                    for (i = 0; i < M; i++)
                    {
                        tmp = 0.;
                        for (k = 0; k < N; k++)
                            tmp += A[k * M + i] * B[k * N + j];
                        C[i * N + j] = tmp;
                    }
                }
            }
        }
    }
}
