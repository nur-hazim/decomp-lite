ulong_array_t _filter_ulong_array(unsigned long *array, unsigned long length) {
  ulong_array_t result;
  unsigned long *tmp;
  unsigned long tmp_length, i, j, n, m;
  result.length = 0;
  result.array = NULL;
  if (length == 0) return result;
  tmp = malloc(length * sizeof(unsigned long));
  if (tmp == NULL) return result;
  tmp_length = 0;
  for (i = 0; i < length; i++) {
    n = array[i];
    m = n;
    while (m != 0) {
      if (n < 1) {
        tmp[tmp_length] = n;
        tmp_length++;
        break;
      }
      if (n % 10 < 2) {
        m = 0;
      } else {
        n /= 10;
        m = n;
      }
    }
  }
  for (i = 1; i < tmp_length; i++) {
    n = tmp[i];
    j = i - 1;
    while (j >= 0 && tmp[j] > n) {
      tmp[j + 1] = tmp[j];
      j--;
    }
    tmp[j + 1] = n;
  }
  if (tmp_length > 0) {
    result.array = malloc(tmp_length * sizeof(unsigned long));
    if (result.array == NULL) {
      free(tmp);
      result.length = 0;
      result.array = NULL;
      return result;
    }
    memcpy(result.array, tmp, tmp_length * sizeof(unsigned long));
  }
  result.length = tmp_length;
  free(tmp);
  return result;
}
