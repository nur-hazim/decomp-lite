void calculate_gcd(long num1, long num2)
{
  // Get absolute value of param_1
  long a = num1 < 0 ? -num1 : num1;
  // Get absolute value of param_2
  long b = num2 < 0 ? -num2 : num2;

  // Euclidean algorithm to find the Greatest Common Divisor (GCD)
  while (b != 0) {
    long temp = a % b; // Calculate remainder
    a = b;              // Shift divisor to dividend
    b = temp;              // Shift remainder to divisor
  }
}
