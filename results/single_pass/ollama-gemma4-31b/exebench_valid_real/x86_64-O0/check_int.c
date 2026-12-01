void check_diff(long a, long b, char *out) {
    if (b - a == 4) {
        *out = 't';
    } else {
        *out = 'f';
    }
}
