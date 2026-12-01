void check_distance(long a, long b, char *result) {
    if (b - a == 4) {
        *result = 't';
    } else {
        *result = 'f';
    }
}
