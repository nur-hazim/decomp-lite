struct_1155 sub_1159(struct_1155 * p0, size_t p1) {
  size_t i;
  size_t j;
  size_t k;
  struct_1155 result;
  result.p0 = NULL;
  result.p1 = 0;
  if (p1 == 0) {
    return result;
  }
  result.p0 = malloc(p1 * sizeof(int64_t));
  if (result.p0 == NULL) {
    return result;
  }
  __memcpy_chk(result.p0, p0, p1 * sizeof(int64_t), p1 * sizeof(int64_t));
  for (i = 1; i < p1; i++) {
    j = i;
    while (result.p0[j] < result.p0[j - 1]) {
      result.p0[j] = result.p0[j - 1];
      j--;
      if (j == 0) {
        break;
      }
    }
    result.p0[j] = result.p0[i];
  }
  k = 1;
  for (i = 1; i < p1; i++) {
    if (result.p0[i] != result.p0[i - 1]) {
      result.p0[k] = result.p0[i];
      k++;
    }
  }
  result.p1 = k;
  result.p0 = realloc(result.p0, k * sizeof(int64_t));
  if (result.p0 == NULL) {
    free(result.p0);
    return result;
  }
  return result;
}
