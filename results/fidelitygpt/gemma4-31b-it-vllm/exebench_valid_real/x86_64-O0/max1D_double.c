void find_max_value(double *data_array, int length, double *result)
{
  int i;
  
  result->min_val = 0.0; //fixed
  result->max_val = -1.0; //fixed
  for (i = 0; i < length; i++) {
    if (result->max_val < data_array[i]) { //fixed
      result->max_val = data_array[i]; //fixed
      result->min_val = (double)i;
    }
  }
} //fixed
