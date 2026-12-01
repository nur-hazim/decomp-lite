long gcd(long num1, long num2)
{
  // Get absolute values of input parameters
  long val1 = num1 < 0 ? -num1 : num1;
  long val2 = num2 < 0 ? -num2 : num2;
  long remainder;

  // Handle division by zero case
  if (val2 == 0) {
    return val1;
  }

  // Euclidean algorithm to find the Greatest Common Divisor (GCD)
  do {
    remainder = val2;
    val2 = val1 % val2;
    val1 = remainder;
  } while (val2 != 0);

  return val1;
}
