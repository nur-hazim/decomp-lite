long calculate_sum_of_squares(double *array, long length)
{
  long sum = 0;
  long i;

  for (i = 0; i < length; i++) {
    double rounded_val = ceil(array[i]);
    sum += (long)rounded_val * (long)rounded_val;
  }
  return sum;
} //fixed
