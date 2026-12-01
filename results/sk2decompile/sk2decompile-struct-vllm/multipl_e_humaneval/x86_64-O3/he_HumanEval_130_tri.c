unsigned long* _get_row_offsets(long n) {
  unsigned long* offsets;
  long i;
  offsets = (unsigned long*)malloc((n + 1) * sizeof(unsigned long));
  if (offsets == NULL) return NULL;
  for (i = 0; i <= n; i++) {
    if (i % 2 == 0)
      offsets[i] = i / 2 + 1;
    else if (i == 1)
      offsets[i] = 3;
    else
      offsets[i] = offsets[i - 2] + offsets[i - 1] + 1 + i / 2;
  }
  return offsets;
}
