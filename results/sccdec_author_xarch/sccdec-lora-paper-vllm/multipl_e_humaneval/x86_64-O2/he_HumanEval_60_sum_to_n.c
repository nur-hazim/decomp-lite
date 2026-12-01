ull_t
ull_t
ull_n_choose_k(ull_t n, ull_t k)
{
    if (k > n)
        return 0;
    if (k * 2 > n)
        k = n - k;
    if (k == 0)
        return 1;

    ull_t result = n;
    for (ull_t i = 2; i <= k; i++) {
        result *= (n - i + 1);
        result /= i;
    }
    return result;
}
