int set_value(int value, int count, void *unused, int *result) {
    if (count > 0) {
        *result = 0;
    } else {
        *result = value;
    }
    return 0;
}
