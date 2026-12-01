void _count_and_find_next_index(int *array, int array_size, int start_index,
                                int min_value, int max_value, int *result) {
  int next_value = 0;
  int next_index = start_index;
  int count = 0;
  while (array[next_index] < max_value) {
    if (array[next_index] >= min_value) {
      count++;
    } else {
      next_index++;
    }
    next_index++;
    if (next_index > array_size) {
      next_value = max_value + 1;
    } else {
      next_value = array[next_index];
    }
  }
  result[0] = count;
  result[1] = next_index;
}
