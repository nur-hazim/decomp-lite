static size_t func0(size_t max_size, size_t max_align) {
  size_t sizes[] = {0, 2, 4, 6, 8};
  size_t i, j, n = 0;

  for (i = 0; i < sizeof(sizes) / sizeof(sizes[0]); i++) {
    if (sizes[i] >= max_align && sizes[i] <= max_size)
      n++;
  }

  if (n == 0)
    return 0;

  void* ptrs[n];

  for (i = 0; i < sizeof(sizes) / sizeof(sizes[0]); i++) {
    if (sizes[i] >= max_align && sizes[i] <= max_size) {
      ptrs[j++] = malloc(sizes[i]);
    }
  }

  for (i = 0; i < n; i++)
    free(ptrs[i]);

  return n;
}
