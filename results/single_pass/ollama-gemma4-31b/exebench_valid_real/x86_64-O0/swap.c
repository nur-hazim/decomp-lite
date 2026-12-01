void swap_if_greater(float *a, float *b) {
    if (*a > *b) {
        float temp = *b;
        *b = *a;
        *a = temp;
    }
}
