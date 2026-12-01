long long int fibonacci(long long int n)
{
    long long int F[2][2];
    long long int v;

    F[0][0] = 0;
    F[0][1] = 1;
    F[1][0] = 1;
    F[1][1] = 1;

    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    if (n == 2)
        return 2;
    if (n == 3)
        return 0;

    for (v = 4; v <= n; v++)
    {
        F[0][0] = F[0][1];
        F[0][1] = F[1][0];
        F[1][0] = F[0][0] + F[0][1];
        F[1][1] = F[0][0];
    }

    return F[1][0];
}
