void swap_if_larger(int *a, int *b) {
    int val_a = *a;
    int val_b = *b;
    if (val_a > val_b) {
        *a = val_b;
        *b = val_a;
    }
}
