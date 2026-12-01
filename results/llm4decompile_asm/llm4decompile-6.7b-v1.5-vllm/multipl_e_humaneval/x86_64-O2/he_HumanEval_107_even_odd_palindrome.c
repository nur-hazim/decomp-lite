struct result count_even_odd(long n)
{
    struct result res;
    res.even = 0;
    res.odd = 0;
    long i, j, k;
    for (i = 1; i <= n; i++) {
        j = i;
        k = 0;
        while (j) {
            k = k * 10 + j % 10;
            j /= 10;
        }
        if (k == i) {
            if (i % 2 == 0) {
                res.even++;
            } else {
                res.odd++;
            }
        }
    }
    return res;
}
