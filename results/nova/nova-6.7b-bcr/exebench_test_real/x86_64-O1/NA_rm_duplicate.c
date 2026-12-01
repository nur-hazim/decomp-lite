long long func0(long long *a, long long n) {
    long long i, j;
    for (i = n - 1; i > 0; i--) {
        if (a[i]!= a[i - 1]) {
            for (j = 0; j < i; j++) {
                if (a[j] == a[i]) {
                    return j;
                }
            }
        }
    }
    return i;
}
