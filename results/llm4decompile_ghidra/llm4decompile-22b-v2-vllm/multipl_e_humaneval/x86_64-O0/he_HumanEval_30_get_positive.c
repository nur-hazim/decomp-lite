struct sparse_vector_t compress_sparse_vector(struct sparse_vector_t sv) {
    uint32_t nnz = 0;
    for (uint32_t i = 0; i < sv.size; i++) {
        if (sv.data[i] > 0) {
            nnz++;
        }
    }

    struct sparse_vector_t compressed_sv;
    compressed_sv.size = sv.size;
    compressed_sv.nnz = nnz;
    if (nnz > 0) {
        compressed_sv.data = (uint32_t*)malloc(nnz * sizeof(uint32_t));
        if (compressed_sv.data == NULL) {
            compressed_sv.data = NULL;
            compressed_sv.nnz = 0;
            return compressed_sv;
        }
    } else {
        compressed_sv.data = NULL;
    }

    uint32_t idx = 0;
    for (uint32_t i = 0; i < sv.size; i++) {
        if (sv.data[i] > 0) {
            compressed_sv.data[idx] = sv.data[i];
            idx++;
        }
    }

    return compressed_sv;
}
