unsigned long *_get_row_offsets(long n) {
  unsigned long *row_offsets;
  long i;
  row_offsets = (unsigned long *)malloc((n + 1) * sizeof(unsigned long));
  if (row_offsets != NULL) {
    for (i = 0; i <= n; i++) {
      if (i % 2 == 0) {
        row_offsets[i] = i / 2 + 1;
      } else if (i == 1) {
        row_offsets[i] = 3;
      } else {
        row_offsets[i] = row_offsets[i - 2] + row_offsets[i - 1] + 1 + i / 2;
      }
    }
  }
  return row_offsets;
}
