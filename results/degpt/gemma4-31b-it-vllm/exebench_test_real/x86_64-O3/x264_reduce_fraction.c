void simplify_ratio(int *num1, int *num2)
{
  // Load values from pointers into local variables
  int val1 = *num1;
  int val2 = *num2;

  // Ensure both numbers are non-zero before proceeding
  if (val1 != 0 && val2 != 0) {
    int remainder;
    // Euclidean algorithm to find the Greatest Common Divisor (GCD)
    while (val2 != 0) {
      remainder = val1 % val2;
      val1 = val2;
      val2 = remainder;
    }
    // Divide original values by the GCD to simplify the ratio/fraction
    *num1 = *num1 / val1;
    *num2 = *num2 / val1;
  }
}
