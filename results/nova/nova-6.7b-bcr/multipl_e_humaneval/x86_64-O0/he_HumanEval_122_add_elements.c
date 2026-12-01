long func0(long a, long b, long c) {
    long i, sum = 0;
    long d[10];
    for (i = 0; i < c && i < b; i++) {
        long e = d[i];
        if (e >= -99 && e <= 99)
            sum += e;
    }
    return sum;
}
