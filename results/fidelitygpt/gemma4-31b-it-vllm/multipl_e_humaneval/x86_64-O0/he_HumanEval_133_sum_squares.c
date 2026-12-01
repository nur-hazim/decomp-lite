long calculate_sum_of_squares(double *values, ulong count)
{
  long sum_of_squares;
  ulong i;
  double val;
  
  sum_of_squares = 0;
  for (i = 0; i < count; i++) {
    val = ceil(values[i]); //fixed
    sum_of_squares = sum_of_squares + (long)val * (long)val;
  }
  return sum_of_squares;
} //fixed
