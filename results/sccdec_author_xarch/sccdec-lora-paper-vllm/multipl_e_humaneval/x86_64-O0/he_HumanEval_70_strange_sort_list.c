
struct_115 sub_1159(struct_115 a) {
  size_t i;
  size_t j;
  size_t k;
  size_t n;
  size_t min;
  struct_115 tmp;
  struct_115 result;
  result.len = a.len;
  if (result.len == 0) {
    result.data = 0;
    result.len = 0;
    return result;
  }
  result.data = malloc(result.len * sizeof(int64_t));
  if (result.data == 0) {
    result.data = 0;
    result.len = 0;
    return result;
  }
  memcpy(result.data, a.data, result.len * sizeof(int64_t));
  for (i = 0; i < result.len - 1; i++) {
    min = i;
    for (j = i + 1; j < result.len; j++) {
      if (result.data[j] < result.data[min]) {
        min = j;
      }
    }
    tmp = result.data[min];
    result.data[min] = result.data[i];
    result.data[i] = tmp;
  }
  n = result.len;
  result.data = malloc(n * sizeof(int64_t));
  if (result.data == 0) {
    free(result.data);
    result.data = 0;
    result.len = 0;
    return result;
  }
  k = 0;
  j = result.len - 1;
  for (i = 0; i < result.len; i++) {
    if (i % 2 == 0) {
      result.data[k++] = result.data[j];
    } else {
      result.data[k++] = result.data[--j];
    }
  }
  free(result.data);
  return result;
}
