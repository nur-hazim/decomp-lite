void func0(float *a, float *b, float *c) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            c[i * 4 + j] = a[i * 4 + j] * b[j] + a[i * 4 + j + 4] * b[j + 4];
        }
    }
}
