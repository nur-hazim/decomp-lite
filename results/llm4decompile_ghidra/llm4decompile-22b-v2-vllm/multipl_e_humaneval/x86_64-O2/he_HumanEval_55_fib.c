long long int fibonacci(long long int n)
{
    long long int a = 0;
    long long int b = 1;
    long long int c;
    long long int i;

    if (n == 0)
        return 0;

    for (i = 2; i <= n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}
