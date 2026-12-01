void func0(float *min, int *min_index, float *x, int n) {
    int i, index;
    float min_value;

    index = -1;
    min_value = FLT_MAX;
    for (i = 0; i < n; i++) {
        if (x[i] < min_value) {
            min_value = x[i];
            index = i;
        }
    }
    if (min!= NULL)
        *min = min_value;
    if (min_index!= NULL)
        *min_index = index;
}
