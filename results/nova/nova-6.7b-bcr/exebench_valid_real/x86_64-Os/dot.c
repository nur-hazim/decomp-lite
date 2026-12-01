void func0(float *a, float *b, float *result) {
    *result = 0;
    for (int i = 0; i < N; i++) {
        *result += a[i] * b[i];
    }
}
