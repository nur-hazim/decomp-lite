void update_state(int *val_a, int *val_b, int *next_a, int *next_b) {
    if (*val_b != 8) {
        *next_a = *val_a;
        *next_b = *val_b + 1;
    } else {
        *next_b = 0;
        *next_a = *val_a + 1;
    }
}
