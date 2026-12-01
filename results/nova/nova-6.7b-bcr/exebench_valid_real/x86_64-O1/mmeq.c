int func0(float *a, float *b, size_t i, size_t stride) {
    size_t j;
    for (j = 0; j < i * stride; ++j) {
        if (a[j]!= b[j])
            return 0;
    }
    return 1;
}
