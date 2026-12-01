 int is_human(long n, long m) {
    if (n == 1) return 1;
    if (n == 0) return 0;
    if (m == 0) return 0;
    if (m == -1) return n == -1;
    if (n == 0) return 0;
    if (n == 1) return 1;
    if (n % m == 0) return 0;
    return is_human(m, n % m);
}
