int func0(float *ptr, float val, long size) {
    int i;
    for (i = 0; i < size; i++) {
        if (ptr[i] > val)
            ptr[i] = val;
    }
    return 0;
}
