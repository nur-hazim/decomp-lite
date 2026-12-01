void sub_10f9(int n, double *a, double *b, double alpha)
{
    int i;
    if(alpha == 0.0) return;
    for(i=1;i<=n;i+=4)
    {
        b[i] += alpha*a[i];
        b[i+1] += alpha*a[i+1];
        b[i+2] += alpha*a[i+2];
        b[i+3] += alpha*a[i+3];
    }
}
