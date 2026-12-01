void update_counters(int *current_a, int *current_b, int *next_a, int *next_b) {
    if (*current_b != 8) {
        *next_a = *current_a;
        *next_b = *current_b + 1;
    } else {
        *next_b = 0;
        *next_a = *current_a + 1;
    }
}
