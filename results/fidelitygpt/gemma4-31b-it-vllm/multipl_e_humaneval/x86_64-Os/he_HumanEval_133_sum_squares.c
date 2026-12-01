double calculate_sum_of_squares(double *values, long count, double param_3, double param_4)

{
  long sum_squares;
  long i;
  double val;
  
  sum_squares = 0;
  for (i = 0; i < count; i++) {
    val = ceil(values[i]); //fixed
    sum_squares = sum_squares + (long)val * (long)val;
  }
  
  return (double)sum_squares; //fixed
} //fixed
