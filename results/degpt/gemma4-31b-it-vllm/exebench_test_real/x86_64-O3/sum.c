void calculate_running_sum(int *out_sum, int length, int *input_array)
{
  int sum = 0;
  *out_sum = 0; // Initialize output value to 0

  // Check if the count/length is positive
  if (length > 0) {
    // Iterate through the array of size param_2
    for (int i = 0; i < length; i++) {
      sum += *input_array++; // Accumulate value and increment pointer
      *out_sum = sum;    // Update output with current running total
    }
  }
}
