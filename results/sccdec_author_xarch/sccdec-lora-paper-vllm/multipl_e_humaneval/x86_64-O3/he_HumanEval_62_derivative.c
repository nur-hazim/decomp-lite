
struct Assistant sub_1120(size_t n, struct Assistant *a) {
  size_t i;
  struct Assistant result;
  result.len = n - 1;
  result.arr = malloc(result.len * sizeof(size_t));
  if (result.arr == NULL) {
    result.len = 0;
    return result;
  }
  for (i = 1; i < n; i++) {
    result.arr[i - 1] = i * a.arr[i];
  }
  return result;
}
