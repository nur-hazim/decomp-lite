int update_if_smaller(int *ptr, int value) {
    if (*ptr > value) {
        *ptr = value;
        return 1;
    }
    return 0;
}
