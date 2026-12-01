void calculate_sum_and_scaled_value(int value1, int value2, int *sum_out, double *scaled_result_out)
{
  // Calculate the sum of the two input integers and store it in the output pointer
  *sum_out = value1 + value2;

  // Multiply the calculated sum by a global constant and store the result as a double
  *scaled_result_out = (double)(*sum_out) * scaling_factor;
}
