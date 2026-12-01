void _count_and_find_next_index(int *array, int array_size, int start_index,
                                int min_value, int max_value, int *result) {
  int count = 0;
  int index = start_index;
  while (array[index] < max_value) {
    if (array[index] >= min_value) {
      count++;
    }
    index++;
    if (index > array_size) {
      break;
    }
  }
  result[0] = count;
  result[1] = index;
}
