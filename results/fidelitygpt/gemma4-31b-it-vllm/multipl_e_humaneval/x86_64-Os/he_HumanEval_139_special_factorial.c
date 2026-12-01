long calculate_double_factorial(long n)
{
  long factorial = 1;
  long result = 1;
  
  for (long i = 1; i <= n; i++) {
    factorial = factorial * i;
    result = result * factorial;
  }
  return result;
} //fixed
