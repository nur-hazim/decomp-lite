void find_max_value(double *data_array, int length, double *result)
{
  double current_max;
  int index;
  
  current_max = GLOBAL_MAX_INIT; //fixed
  result[0] = GLOBAL_MIN_INIT; //fixed
  result[1] = current_max;

  if (length > 0) {
    index = 0;
    current_max = GLOBAL_MAX_INIT; //fixed
    while (index < length) {
      double current_val = data_array[index]; //fixed
      if (current_max < current_val) {
        result[0] = (double)index;
        result[1] = current_val;
      }
      index++;
      current_max = result[1];
    }
  }
} //fixed
