int FUN_001010f9(double *a,long n,double b)
{
    long i;
    for(i=0;i<n;i++)
        if(a[i]>b)
            a[i]=b;
    return 0;
}
