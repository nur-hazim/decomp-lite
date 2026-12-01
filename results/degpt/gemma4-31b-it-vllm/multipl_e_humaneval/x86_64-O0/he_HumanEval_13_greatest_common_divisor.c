long get_gcd(long a, long b)
{
  // Ensure both inputs are positive (absolute value)
  if (a < 0) a = -a;
  if (b < 0) b = -b;

  // Euclidean algorithm to find the Greatest Common Divisor (GCD)
  while (b != 0) {
    long remainder = a % b; // Calculate remainder
    a = b;             // Update first number to the second
    b = remainder;                // Update second number to the remainder
  }
  
  return a; // Return the GCD
}
