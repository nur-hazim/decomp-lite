void filter_positive_values(long *input_array, long array_size)
{
  long count;
  long i;
  long *result_array;
  long j;
  
  count = 0;
  for (i = 0; i < array_size; i++) {
    if (input_array[i] > 0) {
      count++;
    }
  }

  result_array = malloc(count * sizeof(long));
  if (result_array != NULL) {
    j = 0;
    for (i = 0; i < array_size; i++) {
      if (input_array[i] > 0) {
        result_array[j] = input_array[i];
        j++;
      }
    }
  }
} //fixed
