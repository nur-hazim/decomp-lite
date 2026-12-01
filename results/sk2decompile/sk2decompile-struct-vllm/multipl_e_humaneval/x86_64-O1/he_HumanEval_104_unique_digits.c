ulong_array_t _ulong_array_filter_zero(unsigned long *array,
                                       unsigned long length) {
  ulong_array_t ret;
  unsigned long *tmp;
  unsigned long tmp_length;
  long i, j;
  unsigned long val;
  ret.length = 0;
  ret.array = NULL;
  if (length == 0) return ret;
  tmp = (unsigned long *)malloc(length * sizeof(unsigned long));
  if (tmp == NULL) return ret;
  tmp_length = 0;
  for (i = 0; i < length; i++) {
    if (array[i] == 0) continue;
    val = array[i];
    while (val > 0) {
      if ((val % 10) == 0) goto next;
      val /= 10;
    }
    tmp[tmp_length] = array[i];
    tmp_length++;
  next:;
  }
  for (i = 1; i < tmp_length; i++) {
    val = tmp[i];
    j = i - 1;
    while (j >= 0 && tmp[j] > val) {
      tmp[j + 1] = tmp[j];
      j--;
    }
    tmp[j + 1] = val;
  }
  ret.length = tmp_length;
  ret.array = (unsigned long *)malloc(tmp_length * sizeof(unsigned long));
  if (ret.array == NULL) {
    free(tmp);
    ret.length = 0;
    return ret;
  }
  memcpy(ret.array, tmp, tmp_length * sizeof(unsigned long));
  free(tmp);
  return ret;
}
