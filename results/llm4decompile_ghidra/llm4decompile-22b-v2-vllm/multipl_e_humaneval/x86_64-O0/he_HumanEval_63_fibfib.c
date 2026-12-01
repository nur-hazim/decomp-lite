long long int fibonacci(long long int n)
{
    long long int a,b,c,i;

    a = 0;
    b = 0;
    c = 1;

    if(n == 0)
        return 0;
    if(n == 1)
        return 0;
    if(n == 2)
        return 1;

    for(i = 3; i <= n; i++)
    {
        a = b;
        b = c;
        c = a + b;
    }

    return c;
}
