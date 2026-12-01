void find_max_value(double *data_array, int length, double *result)
{
  double current_val;
  int i;

  result[0] = 0.0; //fixed
  result[1] = -1.0; //fixed
  if (length > 0) {
    for (i = 0; i < length; i++) {
      current_val = data_array[i]; //fixed
      if (current_val > result[1]) {
        result[1] = current_val; //fixed
        result[0] = (double)i; //fixed
      }
    }
  }
} //fixed
