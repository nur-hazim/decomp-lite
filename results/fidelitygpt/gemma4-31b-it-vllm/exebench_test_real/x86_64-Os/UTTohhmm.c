void calculate_bounds(double value, int *lower_bound, int *upper_bound)
{
  int fractional_part;
  
  if (value < 0.0) {
    *lower_bound = -1;
    *upper_bound = -1;
    return; //fixed
  }
  *lower_bound = (int)value;
  fractional_part = (int)((value - (double)(int)value) * 100.0 + 0.5); //fixed
  *upper_bound = fractional_part;
  if (fractional_part == 60) {
    *lower_bound = *lower_bound + 1;
    *upper_bound = 0;
  }
  return; //fixed
}
