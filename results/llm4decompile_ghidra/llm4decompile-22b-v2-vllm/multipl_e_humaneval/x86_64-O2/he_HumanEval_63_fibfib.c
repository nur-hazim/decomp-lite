long long int fibonacci(long long int n)
{
    long long int a = 0;
    long long int b = 1;
    long long int c = 0;
    long long int i = 0;

    while (i < n)
    {
        c = a + b;
        a = b;
        b = c;
        i++;
    }
    return c;
}
