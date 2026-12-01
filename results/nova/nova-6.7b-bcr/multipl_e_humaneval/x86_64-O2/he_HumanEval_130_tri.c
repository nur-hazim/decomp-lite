static long *func0(long n) {
    long *fib = (long *)malloc((n + 1) * sizeof(long));
    if (fib!= NULL) {
        long i;
        for (i = 0; i <= n; i++) {
            if (i % 2 == 0) {
                fib[i] = (i == 0)? 0 : fib[i - 1] + fib[i - 2] + 1;
            } else {
                fib[i] = (i == 1)? 3 : fib[i - 1] + fib[i - 2] + 1;
            }
        }
    }
    return fib;
}
