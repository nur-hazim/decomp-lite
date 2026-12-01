sorted_array _sort_array(unsigned long *array, unsigned long length) {
  sorted_array result;
  unsigned long sorted_length, sorted_index, index, i;
  unsigned long *sorted_array, *sorted_array_copy;
  if (length == 0) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  result.length = length;
  result.array = (unsigned long *)malloc(length * sizeof(unsigned long));
  if (result.array == NULL) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  sorted_length = (length + 2) / 3;
  sorted_array = (unsigned long *)malloc(sorted_length * sizeof(unsigned long));
  if (sorted_array == NULL) {
    free(result.array);
    result.length = 0;
    result.array = NULL;
    return result;
  }
  sorted_index = 0;
  index = 0;
  for (i = 0; i < length; i++) {
    if (i % 3 == 0) {
      sorted_array[index] = array[i];
      index++;
    } else {
      result.array[sorted_index] = array[i];
      sorted_index++;
    }
  }
  for (i = 1; i < sorted_length; i++) {
    unsigned long key = sorted_array[i];
    index = i - 1;
    while (index >= 0 && sorted_array[index] > key) {
      sorted_array[index + 1] = sorted_array[index];
      index--;
    }
    sorted_array[index + 1] = key;
  }
  sorted_index = 0;
  index = 0;
  for (i = 0; i < length; i++) {
    if (i % 3 == 0) {
      result.array[sorted_index] = sorted_array[index];
      index++;
      sorted_index++;
    }
  }
  free(sorted_array);
  return result;
}
