 long long int
find_largest_prime_factor(long long int n)
{
    long long int i;
    if (n % 2 == 0) {
        n /= 2;
        i = 2;
    } else {
        i = 3;
    }
    while (n > 1 && n / i >= i) {
        if (n % i == 0) {
            n /= i;
        } else {
            i += 2;
        }
    }
    return (n > 1) ? n : i;
}
