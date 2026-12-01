void find_max_value(double *data_array, int length, double *result)
{
  double max_val;
  int index;
  
  max_val = -DBL_MAX; //fixed I2
  result[0] = -DBL_MAX; //fixed I2
  result[1] = max_val; //fixed I1
  if (0 < length) {
    index = 0;
    max_val = -DBL_MAX; //fixed I2
    do {
      double current_val = data_array[index]; //fixed I1
      if (max_val < current_val) {
        result[0] = (double)index;
        result[1] = current_val; //fixed I1
        max_val = current_val;
      }
      index = index + 1;
    } while (index != length);
  }
} //fixed I5
