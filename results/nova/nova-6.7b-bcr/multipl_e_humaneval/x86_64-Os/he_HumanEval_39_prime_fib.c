long long func0(long long n) {
    long long i = 0;
    long long j = 1;
    while (i < n) {
        if (is_prime(j) == 1) {
            i++;
        }
        j++;
    }
    return j - 1;
}
