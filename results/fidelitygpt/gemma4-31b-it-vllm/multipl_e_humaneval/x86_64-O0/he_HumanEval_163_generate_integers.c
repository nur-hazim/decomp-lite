void *get_filtered_values(long min_val, long max_val)
{
  void *result_array;
  int count;
  int i;
  long values[5] = {0, 2, 4, 6, 8};
  long temp_min, temp_max;

  temp_min = min_val;
  if (max_val <= min_val) {
    temp_min = max_val;
  }
  temp_max = min_val;
  if (min_val <= max_val) {
    temp_max = max_val;
  }

  count = 0;
  for (i = 0; i < 5; i++) {
    if ((temp_min <= values[i]) && (values[i] <= temp_max)) {
      count = count + 1;
    }
  }

  if (count == 0) {
    result_array = NULL;
  }
  else {
    result_array = malloc(count * sizeof(long)); //fixed
    if (result_array == NULL) {
      return NULL; //fixed
    }
    else {
      long *ptr = (long *)result_array;
      int index = 0;
      for (i = 0; i < 5; i++) {
        if ((temp_min <= values[i]) && (values[i] <= temp_max)) {
          ptr[index] = values[i]; //fixed
          index = index + 1;
        }
      }
    }
  }
  return result_array; //fixed
}
