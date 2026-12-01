 int is_human(long n, long d) {
    if (n == 1) return 1;
    if (n == 0) return 0;
    if (d == 0) return 0;
    if (d == -1) return n == -1;
    if (n == 0) return 1;
    if (n == 1) return 0;
    if (n % d == 0) return 0;
    return is_human(d, n % d);
}
