int find_max_index(float *array, int start_index, int end_index)
{
  int max_index;

  max_index = start_index;
  for (int i = start_index + 1; i <= end_index; i++) {
    if (array[max_index] < array[i]) {
      max_index = i;
    }
  }
  return max_index;
} //fixed
