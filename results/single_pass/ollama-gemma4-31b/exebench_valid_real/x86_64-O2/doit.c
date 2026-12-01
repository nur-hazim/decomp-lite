int try_update_min(int *ptr, int val) {
    if (*ptr > val) {
        *ptr = val;
        return 1;
    }
    return 0;
}
