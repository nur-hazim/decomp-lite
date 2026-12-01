static size_t func0(const size_t *lengths, size_t n) {
  size_t *sorted;
  size_t i, j;

  if (n == 0)
    return 0;

  sorted = malloc(n * sizeof(size_t));
  if (sorted == NULL)
    return 0;

  sorted[0] = lengths[0];

  for (i = 1; i < n; i++) {
    for (j = i; j > 0 && (lengths[i] > sorted[(j - 1)] ||
                          (lengths[i] == sorted[(j - 1)] &&
                           (sorted[(j - 1)] % 2 == 0 && lengths[i] % 2 == 1)));
         j--) {
      sorted[j] = sorted[(j - 1)];
    }
    sorted[j] = lengths[i];
  }

  return n;
}
