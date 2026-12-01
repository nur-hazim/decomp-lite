long long int
prime_factors(long long int n, long long int *primes, long long int *factors)
{
    long long int i;
    long long int j;
    long long int k;
    long long int l;
    long long int m;
    long long int n_factors;

    n_factors = 0;
    i = 2;
    while (i * i <= n) {
        if (n % i == 0) {
            factors[n_factors] = i;
            n_factors++;
            n = n / i;
        } else {
            i++;
        }
    }
    if (n > 1) {
        factors[n_factors] = n;
        n_factors++;
    }
    return n_factors;
}
