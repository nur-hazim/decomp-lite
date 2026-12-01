static size_t func0(size_t num_dims, const size_t *dims,
                                    const size_t *block_sizes,
                                    const size_t *block_sizes_last_dim) {
  size_t i, total_size = 0;
  size_t total_last_dim_size = 0;

  for (i = 0; i < num_dims; ++i) {
    if (dims[i]!= 0) {
      total_size += dims[i] * block_sizes[i];
    }
  }

  for (i = 0; i < block_sizes_last_dim; ++i) {
    if (block_sizes_last_dim[i]!= 0) {
      total_last_dim_size += block_sizes_last_dim[i];
    }
  }

  return total_size < total_last_dim_size? num_dims : block_sizes_last_dim;
}
