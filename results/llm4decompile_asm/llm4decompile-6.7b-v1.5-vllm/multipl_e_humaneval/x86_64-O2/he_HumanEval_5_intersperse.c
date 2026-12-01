struct sub_1120_t sub_1120(size_t n, struct sub_1120_t x) {
  struct sub_1120_t result;
  result.len = 0;
  result.data = NULL;
  if (x.len == 0) {
    return result;
  }
  result.len = n * 2 - 1;
  result.data = malloc(result.len * sizeof(size_t));
  if (result.data == NULL) {
    return result;
  }
  for (size_t i = 0; i < n; i++) {
    result.data[i * 2] = x.data[i];
    if (i < n - 1) {
      result.data[i * 2 + 1] = x.len;
    }
  }
  return result;
}
