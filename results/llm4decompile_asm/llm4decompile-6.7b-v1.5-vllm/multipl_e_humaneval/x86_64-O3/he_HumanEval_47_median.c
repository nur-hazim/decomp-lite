double sub_1160(int32 *data, int32 size) {
  int32 i, j, k;
  int32 *sorted;
  double ret;

  if (size == 0) {
    return 0.0;
  }

  sorted = (int32 *)malloc(size * sizeof(int32));
  if (sorted == NULL) {
    return 0.0;
  }

  sorted = __memcpy_chk(sorted, data, size * sizeof(int32), size * sizeof(int32));

  for (i = 1; i < size; i++) {
    j = i;
    while (j > 0 && sorted[j - 1] > sorted[j]) {
      k = sorted[j - 1];
      sorted[j - 1] = sorted[j];
      sorted[j] = k;
      j--;
    }
  }

  if (size % 2 == 0) {
    ret = (double)(sorted[size / 2 - 1] + sorted[size / 2]) / 2.0;
  } else {
    ret = (double)sorted[size / 2];
  }

  free(sorted);

  return ret;
}
