int try_set_smaller(int *ptr, int value) {
    if (value < *ptr) {
        *ptr = value;
        return 1;
    }
    return 0;
}
