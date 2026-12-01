long long int fibonacci(long long int n)
{
    long long int a = 0, b = 1, c = 0;
    for(long long int i = 2; i <= n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}
