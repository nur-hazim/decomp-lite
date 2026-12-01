struct sub_1140_t sub_1140(size_t size, struct sub_1140_t array) {
  struct sub_1140_t result;
  result.size = 0;
  result.data = NULL;
  if (array.size == 0) {
    return result;
  }
  result.size = array.size;
  result.data = malloc(array.size * sizeof(size_t));
  if (result.data == NULL) {
    return result;
  }
  size_t *tmp = malloc((array.size + 2) * sizeof(size_t));
  if (tmp == NULL) {
    free(result.data);
    return result;
  }
  for (size_t i = 0; i < array.size; i++) {
    if (i % 3 == 0) {
      tmp[i + 1] = array.data[i];
    } else {
      result.data[i] = array.data[i];
    }
  }
  size_t j = 1;
  for (size_t i = 1; i < array.size + 2; i++) {
    size_t k = i;
    while (tmp[k] > tmp[j]) {
      tmp[k] = tmp[j];
      k--;
      j--;
    }
    j = i;
    tmp[k] = tmp[i];
  }
  for (size_t i = 0; i < array.size; i++) {
    result.data[i] = tmp[i + 1];
  }
  free(tmp);
  return result;
}
