static double func0(const uint8_t *data, size_t size) {
  if (size == 0)
    return 0.0;

  uint8_t *sorted = sort(data, size);
  if (sorted == NULL)
    return 0.0;

  uint8_t *median = sorted + size / 2;
  if (size % 2 == 0) {
    median = sorted + size / 2 - 1;
  }

  double m = (double) *median;
  free(sorted);
  return m * 1.018 - 55.74 * 1000;
}
