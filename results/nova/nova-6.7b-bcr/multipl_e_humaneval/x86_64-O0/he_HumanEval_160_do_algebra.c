static void *func0(void *p, const size_t *dims, const size_t *strides,
                     const size_t ndims) {
    size_t i, j, k, l, m, n;
    void *out, *tmp;

    if (ndims == 0)
        return NULL;

    out = (void *)malloc(ndims * sizeof(void *));
    tmp = (void *)malloc(ndims * sizeof(void *));

    for (i = 0; i < dims[0]; i++) {
        tmp[0] = p;
        for (j = 1; j < ndims; j++)
            tmp[j] = index_to_pointer(tmp[j - 1], dims[j - 1], strides[j - 1]);

        out[i] = index_to_pointer(tmp[ndims - 1], dims[ndims - 1],
                                  strides[ndims - 1]);

        for (k = 1; k < ndims; k++)
            tmp[k] = index_to_pointer(tmp[k - 1], dims[k - 1], strides[k - 1]);
    }

    return out;
}
