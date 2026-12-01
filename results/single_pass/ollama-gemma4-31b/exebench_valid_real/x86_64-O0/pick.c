void update_counters(int *high, int *low) {
    (*low)++;
    if (*low > 767) {
        (*high)++;
        *low = 0;
    }
    if (*high > 179) {
        *high = 0;
    }
}
