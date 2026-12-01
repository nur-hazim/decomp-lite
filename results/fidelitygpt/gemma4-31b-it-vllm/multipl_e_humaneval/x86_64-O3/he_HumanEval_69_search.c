long find_max_frequency_value(long *input_array, size_t array_size)
{
  size_t total_bytes;
  long current_val;
  long count;
  long max_val;
  long *sorted_array;
  size_t i;
  size_t j;

  if ((input_array != 0) && (array_size != 0)) {
    total_bytes = array_size * sizeof(long);
    sorted_array = malloc(total_bytes);
    if (sorted_array != (void *)0x0) {
      __memcpy_chk(sorted_array, input_array, total_bytes, total_bytes);
      max_val = -1;
      qsort(sorted_array, array_size, sizeof(long), FUN_00101180);
      
      for (i = 0; i < array_size; ) {
        current_val = sorted_array[i]; //fixed I1
        count = 0;
        for (j = i; j < array_size; j++) { //fixed I3
          if (sorted_array[j] != current_val) { //fixed I1
            break;
          }
          count++;
        }
        
        if (current_val >= 1 && count >= current_val) { //fixed I3
          if (max_val < current_val) {
            max_val = current_val;
          }
        }
        i = j; //fixed I3
      }
      free(sorted_array);
      return max_val;
    }
  }
  return -1;
} //fixed
