long long int func0(long long int a, long long int b) {
    long long int c, d, e;
    c = a;
    d = b;
    if (c < 0)
        c = -c;
    if (d < 0)
        d = -d;
    while (d!= 0) {
        e = d;
        d = c % d;
        c = e;
    }
    return c;
}
