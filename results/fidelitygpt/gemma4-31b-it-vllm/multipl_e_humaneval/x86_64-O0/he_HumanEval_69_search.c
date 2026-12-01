long find_max_frequency_value(void *data_ptr, unsigned long count)
{
  long max_val;
  long *sorted_array;
  unsigned long i;
  long current_val;
  long frequency;
  
  if ((count == 0) || (data_ptr == NULL)) {
    max_val = -1;
  }
  else {
    sorted_array = malloc(count * sizeof(long));
    if (sorted_array == NULL) {
      max_val = -1;
    }
    else {
      memcpy(sorted_array, data_ptr, count * sizeof(long));
      qsort(sorted_array, count, sizeof(long), FUN_00101179);
      max_val = -1;
      i = 0;
      while (i < count) {
        current_val = sorted_array[i]; //fixed
        frequency = 0;
        while (i < count && current_val == sorted_array[i]) { //fixed
          frequency = frequency + 1;
          i = i + 1;
        }
        if (((0 < current_val) && (current_val <= frequency)) && (max_val < current_val)) {
          max_val = current_val;
        }
      }
      free(sorted_array);
    }
  }
  return max_val;
}
