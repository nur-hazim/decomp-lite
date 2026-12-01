void swap_if_greater(float *a, float *b) {
    if (*a > *b) {
        float temp = *a;
        *a = *b;
        *b = temp;
    }
}
