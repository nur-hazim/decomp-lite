long func0(long (*f)(long), long n) {
    if (n == 0 || f == 0)
        return -1;
    long *memory = (long *)malloc(n * sizeof(long));
    if (memory == 0)
        return -1;
    long i;
    f(memory, n);
    qsort(memory, n, sizeof(long), long_cmp);
    long max = -1;
    for (i = 0; i < n; i++) {
        long x = memory[i];
        long len = 0;
        while (i < n && memory[i] == x) {
            len++;
            i++;
        }
        if (x > 0 && len > max)
            max = len;
    }
    free(memory);
    return max;
}
