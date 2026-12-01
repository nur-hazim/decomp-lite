long calculate_superfactorial(long n)
{
  long superfactorial = 1; // Accumulator for the superfactorial
  long current_factorial = 1; // Accumulator for the current factorial

  for (long i = 1; i <= n; i++) {
    current_factorial *= i; // Calculate factorial of local_10 (n!)
    superfactorial *= current_factorial; // Multiply current factorial into the total product
  }
  return superfactorial; // Return the product of factorials (1! * 2! * ... * n!)
}
