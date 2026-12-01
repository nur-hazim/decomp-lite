long* _get_offsets(long n) {
  long* offsets;
  int i;
  offsets = (long*)malloc((n + 1) * sizeof(long));
  if (offsets != NULL) {
    for (i = 0; i <= n; i++) {
      if (i % 2 == 0) {
        offsets[i] = i / 2 + 1;
      } else if (i == 1) {
        offsets[i] = 3;
      } else {
        offsets[i] = offsets[i - 1] + offsets[i - 2] + (i + 1) / 2 + 1;
      }
    }
  }
  offsets[1] = n + 1;
  return offsets;
}
