void vec3_max(float *a, const float *b) {
    for (int i = 0; i <= 2; ++i) {
        if (b[i] > a[i]) {
            a[i] = b[i];
        }
    }
}
