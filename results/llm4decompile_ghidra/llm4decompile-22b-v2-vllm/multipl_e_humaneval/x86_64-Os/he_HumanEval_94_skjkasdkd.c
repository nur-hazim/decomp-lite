long long euler10(long long n) {
    long long i, j, k, p, max, sum;

    sum = 0;
    max = -1;
    for (i = 0; i < n; i++) {
        p = primes[i];
        if (p <= 1) continue;
        if (p == 2 || p == 3) {
            if (max == -1 || max < p) max = p;
            continue;
        }
        if (p % 2 == 0 || p % 3 == 0) continue;
        for (j = 5; j * j <= p; j += 6) {
            if (p % j == 0 || p % (j + 2) == 0) goto cont;
        }
        if (max == -1 || max < p) max = p;
cont:;
    }

    for (i = max; i > 0; i /= 10) {
        sum += i % 10;
    }

    return sum;
}
