static size_t func0(ptrdiff_t* bounds, ptrdiff_t size) {
  size_t i, j;
  for (i = 0; i < size; ++i) {
    if (bounds[i] <= 0) continue;
    for (j = 0; i + j < size && bounds[i + j] > 0; ++j) {
    }
    if (j > 0) {
      return j;
    }
  }
  return 0;
}
