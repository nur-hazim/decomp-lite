long calculate_sum_of_integers(long n)
{
  // Check if the input is a positive integer
  if (n > 0) {
    // Calculate the sum of integers from 1 to param_1 using the formula: (n * (n + 1)) / 2
    return (n + 1) * n >> 1;
  }
  // Return 0 for non-positive inputs
  return 0;
}
