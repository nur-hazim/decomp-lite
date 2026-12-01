void calculate_and_store_sum(int value1, int value2, int *sum_output, double *scaled_sum_output)
{
  // Calculate the sum of the two input integers
  int total_sum = value1 + value2;

  // Store the calculated sum in the memory location pointed to by param_3
  *sum_output = total_sum;

  // Multiply the sum by a global constant and store the result in the memory location pointed to by param_4
  *scaled_sum_output = SCALING_FACTOR * (double)total_sum;
}
