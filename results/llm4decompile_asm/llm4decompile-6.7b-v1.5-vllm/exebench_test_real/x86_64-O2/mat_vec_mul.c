void sub_1160(char trans, int m, int n, float alpha, float *a, int lda, float *b, int ldb, float beta, float *c, int ldc)
{
    int i, j;
    if(trans=='n' || trans=='N')
    {
        for(i=0; i<n; i++)
        {
            for(j=0; j<m; j++)
            {
                c[i+j*ldc] *= beta;
                c[i+j*ldc] += alpha*a[i+j*lda];
            }
        }
    }
    else if(trans=='t' || trans=='T')
    {
        for(i=0; i<m; i++)
        {
            for(j=0; j<n; j++)
            {
                c[i+j*ldc] *= beta;
                c[i+j*ldc] += alpha*a[j+i*lda];
            }
        }
    }
}
