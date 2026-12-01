float func0(float *x, float *y) {
    if (x < y) {
        *y = *x;
        return *y;
    }
    return *x;
}
