void calculate_cumulative_sum(int *result, int length, int *source_array)
{
  int running_total = 0;

  *result = 0; // Initialize output value to 0
  if (length > 0) { // Check if the count/length is positive
    for (int index = 0; index < length; index++) {
      running_total += *source_array++; // Accumulate sum and increment source pointer
      *result = running_total;    // Update output value with current total
    }
  }
}
