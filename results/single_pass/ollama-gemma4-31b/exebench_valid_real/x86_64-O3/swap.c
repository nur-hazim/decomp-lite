void ensure_order(float *a, float *b) {
    if (*a > *b) {
        float temp = *a;
        *a = *b;
        *b = temp;
    }
}
