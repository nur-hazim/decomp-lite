void func0(float *a, float *b) {
    if (*a > *b) {
        float temp = *a;
        *a = *b;
        *b = temp;
    }
}
