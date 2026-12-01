UniqLong _uniq_long(long *data, size_t size) {
  UniqLong ul;
  long *tmp;
  long i, j, key;
  if (size == 0) {
    ul.size = 0;
    ul.data = NULL;
    return ul;
  }
  tmp = (long *)malloc(size * sizeof(long));
  if (tmp == NULL) {
    ul.size = 0;
    ul.data = NULL;
    return ul;
  }
  _memcpy(tmp, data, size * sizeof(long));
  for (i = 1; i < size; i++) {
    key = tmp[i];
    j = i - 1;
    while (j >= 0 && tmp[j] > key) {
      tmp[j + 1] = tmp[j];
      j--;
    }
    tmp[j + 1] = key;
  }
  i = 1;
  for (j = 1; j < size; j++) {
    if (tmp[j] != tmp[j - 1]) {
      i++;
    }
  }
  ul.size = i;
  ul.data = (long *)malloc(i * sizeof(long));
  if (ul.data == NULL) {
    free(tmp);
    return ul;
  }
  i = 0;
  ul.data[i] = tmp[0];
  i++;
  for (j = 1; j < size; j++) {
    if (tmp[j] != tmp[j - 1]) {
      ul.data[i] = tmp[j];
      i++;
    }
  }
  free(tmp);
  return ul;
}
