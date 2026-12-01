void check_diff(long val1, long val2, char *result) {
    if (val2 - val1 == 8) {
        *result = 't';
    } else {
        *result = 'f';
    }
}
