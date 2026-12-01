long calculate_sum_of_squares_ceil(double *data, long length)
{
  long sum = 0;
  long i;

  for (i = 0; i < length; i++) {
    double val = ceil(data[i]);
    sum += (long)val * (long)val;
  }
  return sum;
} //fixed
