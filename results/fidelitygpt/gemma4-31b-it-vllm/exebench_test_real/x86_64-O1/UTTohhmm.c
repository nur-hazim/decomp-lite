void calculate_bounds(double value, int *lower_bound, int *upper_bound)
{
  int scaled_value;
  
  if (value < 0.0) {
    *lower_bound = -1;
    *upper_bound = -1;
    return; //fixed
  }
  *lower_bound = (int)value;
  scaled_value = (int)((value - (double)(int)value) * 1000.0 + 0.5); //fixed
  *upper_bound = scaled_value;
  if (scaled_value != 60) {
    return; //fixed
  }
  *lower_bound = *lower_bound + 1;
  *upper_bound = 0;
  return; //fixed
}
