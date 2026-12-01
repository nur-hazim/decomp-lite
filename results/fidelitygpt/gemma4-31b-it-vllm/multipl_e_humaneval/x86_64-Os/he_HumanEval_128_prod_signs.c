int* initialize_sum_structure(int *result_struct, long *input_array, long array_size)

{
  long i;
  long sign = 1;
  long total_abs_sum = 0;
  long current_value;
  long abs_value;
  
  if (array_size == 0) {
    for (i = 0; i < 14; i++) {
      result_struct[i] = 0;
    }
  }
  else {
    i = 0;
    do {
      current_value = input_array[i]; //fixed
      abs_value = -current_value;
      if (abs_value < 0) {
        abs_value = current_value;
      }
      total_abs_sum = total_abs_sum + abs_value;
      if (current_value < 1) {
        if (current_value == 0) {
          sign = 0;
        }
        else {
          sign = -sign;
        }
      }
      i = i + 1;
    } while (i != array_size);
    result_struct[0] = 2;
    ((long *)result_struct)[2] = sign * total_abs_sum; //fixed
  }
  return result_struct;
}
