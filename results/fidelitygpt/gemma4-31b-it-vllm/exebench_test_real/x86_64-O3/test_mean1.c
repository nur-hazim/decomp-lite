void calculate_average(double *result, double *input_array, int count)
{
  double sum_low = 0.0;
  double sum_high = 0.0;
  double divisor = (double)count;
  int i;

  if (count > 0) {
    for (i = 0; i < count; i += 2) {
      sum_low += input_array[i];
      if (i + 1 < count) {
        sum_high += input_array[i + 1];
      }
    }
    
    double divisors[2] = {divisor, divisor};
    double sums[2] = {sum_low, sum_high};
    
    // Using a simulated divpd (SIMD division) to calculate averages for low and high indices
    double averages[2];
    averages[0] = sum_low / divisor;
    averages[1] = sum_high / divisor;
    
    *result = averages[0]; // Assuming result is a pointer to the first element of the output
    return; //fixed
  }
  
  *result = 0.0; //fixed
  return; //fixed
} //fixed
