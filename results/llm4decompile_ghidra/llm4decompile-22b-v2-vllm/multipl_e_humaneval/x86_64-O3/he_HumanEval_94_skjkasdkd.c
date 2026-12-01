long long
sum_of_primes_under(size_t n)
{
    size_t i;
    long long sum = 0;
    long long largest = -1;

    for (i = 0; i < n; i++) {
        if (is_prime(i)) {
            if (largest == -1 || i > largest) {
                largest = i;
            }
        }
    }

    while (largest > 0) {
        sum += (largest % 10);
        largest /= 10;
    }

    return sum;
}
