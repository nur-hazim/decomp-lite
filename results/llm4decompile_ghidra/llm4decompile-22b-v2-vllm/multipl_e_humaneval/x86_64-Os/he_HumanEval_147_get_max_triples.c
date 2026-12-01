long long triangular_number(long long n)
{
    long long t = 0;
    long long i = (n + 1) / 3;
    long long j = n - i;

    if (n >= 8)
        t += i * (i - 1) * (i - 2) / 6;
    if (j >= 3)
        t += j * (j - 1) * (j - 2) / 6;

    return t;
}
