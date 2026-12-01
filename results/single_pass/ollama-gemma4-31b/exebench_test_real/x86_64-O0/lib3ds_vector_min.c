void copy_min_elements(float *dest, float *src) {
    for (int i = 0; i <= 2; i++) {
        if (dest[i] > src[i]) {
            dest[i] = src[i];
        }
    }
}
