long find_max_consecutive_sequence(long *input_array, size_t array_size)
{
  long *sorted_array;
  size_t i;
  long current_val;
  long max_sequence = -1;
  long current_sequence_len;

  if ((input_array == 0) || (array_size == 0)) {
    return -1;
  }

  sorted_array = malloc(array_size * sizeof(long));
  if (sorted_array == (void *)0x0) {
    return -1;
  }

  memcpy(sorted_array, input_array, array_size * sizeof(long)); //fixed I6
  qsort(sorted_array, array_size, sizeof(long), FUN_00101179);

  i = 0;
  while (i < array_size) {
    current_val = sorted_array[i]; //fixed I1
    current_sequence_len = 0;

    while (i < array_size && sorted_array[i] == current_val) { //fixed I1, I3
      current_sequence_len++;
      i++;
    }

    if (current_val >= 1 && current_sequence_len >= current_val) { //fixed I3
      if (current_val > max_sequence) {
        max_sequence = current_val;
      }
    }
  }

  free(sorted_array);
  return max_sequence; //fixed I4, I5
} //fixed
