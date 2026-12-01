long long int fibonacci(long long int n)
{
    long long int a,b,c,i;
    a=0;
    b=1;
    c=2;
    if(n==0)
        return 0;
    if(n==1)
        return 1;
    if(n==2)
        return 2;
    if(n==3)
        return 3;
    for(i=4;i<=n;i++)
    {
        a=b+c;
        b=c;
        c=a;
    }
    return a;
}
