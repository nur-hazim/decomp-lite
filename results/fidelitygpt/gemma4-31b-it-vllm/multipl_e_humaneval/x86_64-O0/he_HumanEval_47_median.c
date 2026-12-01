double calculate_median(void *data_ptr, ulong count)
{
  long current_val;
  ulong j;
  double *temp_array;
  double median;
  
  if (count == 0) {
    median = 0.0;
  }
  else {
    temp_array = malloc(count * sizeof(double));
    if (temp_array == NULL) {
      median = 0.0;
    }
    else {
      memcpy(temp_array, data_ptr, count * sizeof(double));
      for (ulong i = 1; i < count; i++) {
        current_val = (long)temp_array[i];
        j = i;
        while (j > 0 && (current_val < (long)temp_array[j - 1])) {
          temp_array[j] = temp_array[j - 1];
          j = j - 1;
        }
        temp_array[j] = (double)current_val;
      }
      if ((count & 1) == 0) {
        median = (temp_array[count / 2] + temp_array[count / 2 - 1]) / 2.0;
      }
      else {
        median = temp_array[count / 2];
      }
      free(temp_array);
    }
  }
  return median;
} //fixed
