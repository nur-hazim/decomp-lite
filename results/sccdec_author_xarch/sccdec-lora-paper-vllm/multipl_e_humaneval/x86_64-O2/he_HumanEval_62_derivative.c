
struct Assistant sub_1120(size_t n, struct Assistant* a) {
  size_t i;
  struct Assistant ret;
  ret.len = n - 1;
  ret.arr = malloc(ret.len * sizeof(size_t));
  if (ret.arr == NULL) {
    ret.len = 0;
    return ret;
  }
  for (i = 1; i < n; i++) {
    ret.arr[i - 1] = i * a->arr[i];
  }
  return ret;
}
