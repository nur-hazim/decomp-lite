int FUN_001010f9(double *a,long long n,double val)
{
    long long i;
    for(i=0;i<n;i++)
        if(a[i]>val)
            a[i]=val;
    return 0;
}
