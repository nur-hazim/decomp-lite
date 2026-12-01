void check_diff(long long a, long long b, char *out) {
    if (b - a == 8) {
        *out = 't';
    } else {
        *out = 'f';
    }
}
