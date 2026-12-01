void find_max_value(double *data, int size, double *result)
{
  double current_val;
  int i;

  result[0] = 0.0; //fixed
  result[1] = -1.0; //fixed
  for (i = 0; i < size; i++) {
    current_val = data[i]; //fixed
    if (result[1] <= current_val && current_val != result[1]) {
      result[1] = current_val; //fixed
      result[0] = (double)i; //fixed
    }
  }
} //fixed
