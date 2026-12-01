long sum_of_squares_of_odd_integers(double *array, ulong length)
{
  double value;
  ulong uValue;
  long sum = 0;
  
  for (ulong i = 0; i < length; i++) {
    value = array[i];
    if (((0.0 <= value) && ((double)(long)value == value)) &&
       (uValue = (ulong)value, (uValue & 1) != 0)) {
      sum = sum + (long)(uValue * uValue);
    }
  }
  return sum;
} //fixed
