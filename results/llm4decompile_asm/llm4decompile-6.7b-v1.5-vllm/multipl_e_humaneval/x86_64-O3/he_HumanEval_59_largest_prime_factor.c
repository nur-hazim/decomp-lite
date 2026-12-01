long
next_prime(long n)
{
    long i;

    if (n % 2 == 0)
        n++;

    for (i = 3; i * i <= n; i += 2)
        if (n % i == 0)
            return next_prime(n + 2);

    return n < 461168601842738790 ? i : n;
}
