SortedArray _sort_array(unsigned long *array, unsigned long length) {
  SortedArray sorted_array;
  unsigned long *sorted_array_ptr;
  unsigned long *sorted_array_tmp;
  unsigned long i, j, k;
  unsigned long tmp;
  unsigned long index;
  if (length == 0) {
    sorted_array.length = 0;
    sorted_array.array = NULL;
    return sorted_array;
  }
  sorted_array_ptr = (unsigned long *)malloc(length * sizeof(unsigned long));
  sorted_array_tmp =
      (unsigned long *)malloc((length + 1) / 2 * sizeof(unsigned long));
  if (sorted_array_ptr == NULL || sorted_array_tmp == NULL) {
    if (sorted_array_ptr != NULL) free(sorted_array_ptr);
    if (sorted_array_tmp != NULL) free(sorted_array_tmp);
    sorted_array.length = 0;
    sorted_array.array = NULL;
    return sorted_array;
  }
  k = 0;
  for (i = 0; i < length; i++) {
    if (i % 2 == 0) {
      sorted_array_tmp[k] = array[i];
      k++;
    }
  }
  for (i = 1; i < (length + 1) / 2; i++) {
    tmp = sorted_array_tmp[i];
    index = i;
    while (--index >= 0) {
      if (sorted_array_tmp[index] <= tmp) {
        break;
      }
      sorted_array_tmp[index + 1] = sorted_array_tmp[index];
    }
    sorted_array_tmp[index + 1] = tmp;
  }
  k = 0;
  for (i = 0; i < length; i++) {
    if (i % 2 == 0) {
      sorted_array_ptr[i] = sorted_array_tmp[k];
      k++;
    } else {
      sorted_array_ptr[i] = array[i];
    }
  }
  free(sorted_array_tmp);
  sorted_array.length = length;
  sorted_array.array = sorted_array_ptr;
  return sorted_array;
}
