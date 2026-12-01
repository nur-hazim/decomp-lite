long long int fibonacci(long long int n)
{
    long long int a = 0;
    long long int b = 1;
    long long int c = 0;
    long long int i = 0;

    if (n == 1 || n == 0)
        return 0;
    if (n == 2)
        return 1;

    for (i = 3; i <= n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}
