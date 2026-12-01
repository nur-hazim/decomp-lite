t_array _sort_array(unsigned long *array, unsigned long size) {
  t_array ret;
  unsigned long *sorted_array = NULL;
  unsigned long *odd_array;
  unsigned long i, j, k;
  unsigned long key;
  ret.size = size;
  ret.array = NULL;
  if (size == 0) {
    return ret;
  }
  ret.array = (unsigned long *)malloc(size * sizeof(unsigned long));
  odd_array = (unsigned long *)malloc((size + 1) / 2 * sizeof(unsigned long));
  if (ret.array == NULL || odd_array == NULL) {
    if (ret.array != NULL) {
      free(ret.array);
    }
    if (odd_array != NULL) {
      free(odd_array);
    }
    ret.array = NULL;
    ret.size = 0;
    return ret;
  }
  i = 0;
  j = 0;
  for (i = 0; i < size; i++) {
    if (i % 2 == 0) {
      odd_array[j] = array[i];
      j++;
    }
  }
  for (i = 1; i < size + 1; i += 2) {
    key = odd_array[i];
    k = i - 1;
    while (k >= 0 && odd_array[k] > key) {
      odd_array[k + 1] = odd_array[k];
      k--;
    }
    odd_array[k + 1] = key;
  }
  i = 0;
  j = 0;
  for (i = 0; i < size; i++) {
    if (i % 2 == 0) {
      sorted_array[i] = odd_array[j];
      j++;
    } else {
      sorted_array[i] = array[i];
    }
  }
  free(odd_array);
  ret.array = sorted_array;
  return ret;
}
