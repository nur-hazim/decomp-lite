void calculate_sum_and_scale(int val1, int val2, int *sum_out, double *scaled_out)
{
  // Calculate the sum of the two input integers and store it in the output pointer
  *sum_out = val1 + val2;

  // Multiply the calculated sum by a global constant and store the result as a double
  *scaled_out = (double)(*sum_out) * SCALE_FACTOR;
}
