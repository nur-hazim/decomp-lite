int update_min(int *value, int min_val) {
    if (*value > min_val) {
        *value = min_val;
        return 1;
    }
    return 0;
}
