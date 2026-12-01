void sub_1160(char trans, int m, int n, float alpha, float *a, int lda, float *b, int ldb, float beta, float *c, int ldc)
{
    int i, j, k;
    float sum;

    if(trans=='n' || trans=='N')
    {
        for(j=0; j<n; j++)
        {
            for(k=0; k<m; k++)
            {
                sum = alpha*a[k+j*lda];
                c[k+j*ldc] = sum + beta*c[k+j*ldc];
            }
        }
    }
    else if(trans=='t' || trans=='T')
    {
        for(j=0; j<n; j++)
        {
            for(k=0; k<m; k++)
            {
                sum = alpha*a[j+k*lda];
                c[k+j*ldc] = sum + beta*c[k+j*ldc];
            }
        }
    }
}
