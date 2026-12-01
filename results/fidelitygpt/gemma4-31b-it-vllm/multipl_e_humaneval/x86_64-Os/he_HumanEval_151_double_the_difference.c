long sum_squares_of_odd_integers(double *numbers, long length)
{
  long sum = 0;
  for (long i = 0; i < length; i++) {
    double val = numbers[i]; //fixed
    unsigned long uVal;
    if ((val >= 0.0) && ((uVal = (unsigned long)val, (double)(long)uVal == val)) && ((uVal & 1) != 0)) {
      sum = sum + (uVal * uVal);
    }
  }
  return sum;
} //fixed
