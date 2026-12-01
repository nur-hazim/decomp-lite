long calculate_double_factorial(long n)
{
  long total_product = 1;
  long current_factorial = 1;
  long i;

  for (i = 1; i <= n; i = i + 1) {
    current_factorial = current_factorial * i;
    total_product = total_product * current_factorial;
  }
  return total_product;
} //fixed
