float *func0(float *ptr, long n, float val) {
    long i;
    for (i = 0; i < n; i++) {
        if (ptr[i] > val)
            ptr[i] = val;
    }
    return ptr;
}
