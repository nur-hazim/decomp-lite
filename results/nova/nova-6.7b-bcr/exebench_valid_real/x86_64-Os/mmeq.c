int func0(float *a, float *b, size_t i, size_t j) {
    size_t k;
    for (k = 0; k < i * j; k++)
        if (a[k]!= b[k])
            return 0;
    return 1;
}
