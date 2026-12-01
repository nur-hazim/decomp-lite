void swap_if_greater(float *a, float *b) {
    float val_a = *a;
    float val_b = *b;
    if (val_a > val_b) {
        *a = val_b;
        *b = val_a;
    }
}
