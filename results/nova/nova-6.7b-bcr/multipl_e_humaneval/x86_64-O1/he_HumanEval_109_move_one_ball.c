static int func0(const uint8_t* const* src, size_t src_size) {
  int i;
  int num_large_blocks = 0;
  for (i = 0; i < src_size; ++i) {
    if (src[i][0] > src[i % src_size][0]) {
      ++num_large_blocks;
    }
  }
  return (num_large_blocks <= 1);
}
