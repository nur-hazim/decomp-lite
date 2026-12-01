
struct Assistant sub_1120(struct Assistant *array, size_t size, struct Assistant value) {
  size_t i, j, k;
  size_t count = 0;
  for (i = 0; i < size; i++) {
    for (j = 0; j < array[i].size; j++) {
      if (array[i].data[j] == value) {
        count++;
      }
    }
  }
  if (count == 0) {
    struct Assistant result = {0};
    return result;
  }
  struct Assistant result = {count, malloc(count * sizeof(struct Assistant))};
  k = 0;
  for (i = 0; i < size; i++) {
    for (j = array[i].size; j-- > 0;) {
      if (array[i].data[j] == value) {
        result.data[k].size = array[i].size;
        result.data[k].data = array[i].data;
        k++;
      }
    }
  }
  return result;
}
