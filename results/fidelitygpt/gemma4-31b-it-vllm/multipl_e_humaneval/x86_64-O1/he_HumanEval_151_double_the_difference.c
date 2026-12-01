long sum_squares_of_odd_integers(double *array, long length)
{
  long sum = 0;
  long i;

  for (i = 0; i < length; i++) {
    double value = array[i];
    long int_val = (long)value;
    if (value >= 0.0 && (double)int_val == value && (int_val & 1) != 0) {
      sum += int_val * int_val;
    }
  }
  return sum;
} //fixed
