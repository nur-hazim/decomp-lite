void update_counters(int *counter_high, int *counter_low) {
    (*counter_low)++;
    if (*counter_low > 767) {
        (*counter_high)++;
        *counter_low = 0;
    }

    if (*counter_high > 179) {
        *counter_high = 0;
    }
}
