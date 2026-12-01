int swap_and_sum(int *a, int *b) {
    int val_a = *a;
    int val_b = *b;
    *a = val_b;
    *b = val_a;
    return val_a + val_b;
}
