void calculate_average(double *result, double *data, int count)
{
  double sum_low = 0.0;
  double sum_high = 0.0;
  double divisor = (double)count;
  double sums[2];
  double divisors[2];

  if (count > 0) {
    int i = 0;
    do {
      sum_low += data[i];
      sum_high += data[i + 1];
      i += 2;
    } while (i < count * 2);
    
    sums[0] = sum_low;
    sums[1] = sum_high;
    divisors[0] = divisor;
    divisors[1] = divisor;
    
    *result = divpd(sums, divisors); // Assuming divpd returns a double or handles the vector division
    return; //fixed
  }
  
  divisors[0] = divisor;
  divisors[1] = divisor;
  *result = divpd((double[2]){0.0, 0.0}, divisors); //fixed
  return; //fixed
} //fixed
