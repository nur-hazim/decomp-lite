long long func0(long long a) {
    long long i, r = 1, p = 1;
    for (i = 1; i <= a; i++) {
        p = p * i;
        r = r * p;
    }
    return r;
}
