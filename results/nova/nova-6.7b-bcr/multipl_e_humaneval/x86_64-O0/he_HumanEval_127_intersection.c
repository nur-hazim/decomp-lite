char *func0(long long int a, long long int b, long long int c,
                 long long int d) {
    long long int max1, max2, i, diff;
    max1 = (a > b)? a : b;
    max2 = (c > d)? c : d;
    if (max1 > max2)
        return "First";
    diff = max2 - max1;
    if (diff <= 1)
        return "Second";
    for (i = 2; i * i <= diff; i++) {
        if (diff % i == 0)
            return "First";
    }
    return "Second";
}
