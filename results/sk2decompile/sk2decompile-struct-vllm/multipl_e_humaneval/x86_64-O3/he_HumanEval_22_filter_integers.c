int_array_t _get_2_array(int **array, size_t size) {
  int_array_t ret;
  int count = 0;
  for (int i = 0; i < size; i++) {
    if (array[i][0] == 2) {
      count++;
    }
  }
  ret.size = count;
  if (count == 0) {
    ret.array = NULL;
    return ret;
  }
  ret.array = malloc(count * sizeof(int *));
  int j = 0;
  for (int i = 0; i < size; i++) {
    if (array[i][0] == 2) {
      ret.array[j] = array[i] + 1;
      j++;
    }
  }
  return ret;
}
