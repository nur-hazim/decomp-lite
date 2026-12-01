 long long int
find_largest_prime_factor(long long int n)
{
    long long int i;
    if (n % 2 == 0) {
        n /= 2;
        while (n % 2 == 0) {
            n /= 2;
        }
    }
    for (i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            n /= i;
            while (n % i == 0) {
                n /= i;
            }
        }
    }
    if (n > 1) {
        return n;
    }
    return i - 2;
}
