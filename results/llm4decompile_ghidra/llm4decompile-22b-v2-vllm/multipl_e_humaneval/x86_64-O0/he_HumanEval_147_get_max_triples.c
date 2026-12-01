long long triangular_number(long long n)
{
    long long t = (n + 1) / 3;
    long long r = n - t;
    return (t > 2 ? t * (t - 1) * (t - 2) / 6 : 0) + (r > 2 ? r * (r - 1) * (r - 2) / 6 : 0);
}
