long get_gcd(long num1, long num2)
{
  // Get absolute value of param_2
  long a = (num2 < 0) ? -num2 : num2;
  // Get absolute value of param_1
  long b = (num1 < 0) ? -num1 : num1;

  // Euclidean algorithm to find the Greatest Common Divisor (GCD)
  while (a != 0) {
    long remainder = b % a;
    b = a;
    a = remainder;
  }
  // Return the GCD
  return b;
}
