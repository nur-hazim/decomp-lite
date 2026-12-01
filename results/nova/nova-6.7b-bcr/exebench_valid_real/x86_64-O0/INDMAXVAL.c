int func0(float *ptr, int low, int high) {
    int i, min;
    min = low;
    for (i = low + 1; i <= high; i++) {
        if (ptr[i] < ptr[min])
            min = i;
    }
    return min;
}
