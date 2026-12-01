long long
__attribute__((no))
mul_sum_ll(long long *a, size_t n)
{
    long long sum = 0;
    long long prod = 1;
    for (size_t i = 0; i < n; i++) {
        sum += a[i];
        prod *= a[i];
    }
    return sum;
}
