
struct Assistant sub_1120(struct Assistant *array, size_t size) {
  size_t i;
  size_t count = 0;
  for (i = 0; i < size; i++) {
    if (array[i].type == 2) {
      count++;
    }
  }
  struct Assistant *result = (struct Assistant *)malloc(count * sizeof(struct Assistant));
  count = 0;
  for (i = 0; i < size; i++) {
    if (array[i].type == 2) {
      result[count] = array[i];
      count++;
    }
  }
  struct Assistant ret = {result, count};
  return ret;
}
