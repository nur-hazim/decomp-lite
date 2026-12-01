struct sparse_vector_t compress_sparse_vector(struct sparse_vector_t sv) {
  struct sparse_vector_t compressed = {0, NULL};
  compressed.size = sv.size;


  size_t non_zero_elements = 0;
  for (size_t i = 0; i < sv.size; i++) {
    if (sv.data[i] > 0) {
      non_zero_elements++;
    }
  }


  if (non_zero_elements > 0) {
    compressed.data = (int64_t*)malloc(non_zero_elements * sizeof(int64_t));
    if (compressed.data == NULL) {
      return compressed;
    }
  }


  size_t j = 0;
  for (size_t i = 0; i < sv.size; i++) {
    if (sv.data[i] > 0) {
      compressed.data[j] = sv.data[i];
      j++;
    }
  }

  return compressed;
}
