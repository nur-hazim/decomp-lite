long calculate_sum(long n)
{
  // Return 0 if the input is less than 1
  if (n < 1) {
    return 0;
  }
  // Calculate and return the sum of integers from 1 to param_1 using the arithmetic series formula
  return ((n + 1) * n) / 2;
}
