int func0(float *ptr, float val, size_t size) {
    size_t i = 0;
    for (i = 0; i < size; i++) {
        if (val > *(ptr + i)) {
            *(ptr + i) = val;
        }
    }
    return 0;
}
