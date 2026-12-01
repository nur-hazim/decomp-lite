long long int func0(long long int n) {
    long long int i, j, k, l, m, p, q, r, s;
    s = -1;
    p = n;
    while (p % 2 == 0) {
        p = p / 2;
    }
    for (i = 3; i * i <= p; i = i + 2) {
        while (p % i == 0) {
            p = p / i;
        }
    }
    if (p > 1) {
        s = p;
    }
    return s;
}
