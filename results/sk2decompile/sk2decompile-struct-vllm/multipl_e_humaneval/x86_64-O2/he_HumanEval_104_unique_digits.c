int_array_t _filter_non_zero(int *array, size_t size) {
  int_array_t ret;
  int *tmp;
  int i, j, key;
  int val;
  ret.size = 0;
  ret.array = NULL;
  if (size == 0) return ret;
  tmp = malloc(size * sizeof(int));
  if (tmp == NULL) return ret;
  ret.size = 0;
  for (i = 0; i < size; i++) {
    val = array[i];
    if (val == 0) continue;
    if (val < 0) continue;
    while (val > 0) {
      if ((val % 10) != 0) break;
      val /= 10;
    }
    tmp[ret.size] = val;
    ret.size++;
  }
  for (i = 1; i < ret.size; i++) {
    key = tmp[i];
    j = i - 1;
    while (j >= 0 && tmp[j] > key) {
      tmp[j + 1] = tmp[j];
      j--;
    }
    tmp[j + 1] = key;
  }
  ret.array = malloc(ret.size * sizeof(int));
  if (ret.array == NULL) {
    free(tmp);
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  memcpy(ret.array, tmp, ret.size * sizeof(int));
  free(tmp);
  return ret;
}
