void update_counters(int *val1, int *val2, int *res1, int *res2) {
    if (*val2 == 8) {
        *res2 = 0;
        *res1 = *val1 + 1;
    } else {
        *res1 = *val1;
        *res2 = *val2 + 1;
    }
}
