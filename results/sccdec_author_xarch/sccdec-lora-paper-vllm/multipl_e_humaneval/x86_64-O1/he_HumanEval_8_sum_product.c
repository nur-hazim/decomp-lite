 struct Assistant sub_10f9(long *x, long n) {
    long i;
    long sum;
    long prod;
    struct Assistant ret;
    sum = 0;
    prod = 1;
    for (i = 0; i < n; i++) {
        sum += x[i];
        prod *= x[i];
    }
    ret.f0 = sum;
    ret.f1 = prod;
    return ret;
}
