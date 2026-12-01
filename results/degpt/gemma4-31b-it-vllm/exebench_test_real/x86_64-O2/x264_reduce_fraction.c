void simplify_fraction(int *numerator, int *denominator)
{
  // Load values from pointers into local variables
  int num_val = *numerator;
  int den_val = *denominator;

  // Ensure both numbers are non-zero before proceeding
  if (num_val != 0 && den_val != 0) {
    int remainder;
    // Euclidean algorithm to find the Greatest Common Divisor (GCD)
    while (den_val != 0) {
      remainder = num_val % den_val;
      num_val = den_val;
      den_val = remainder;
    }
    // Simplify the original values by dividing them by the GCD
    *numerator = *numerator / num_val;
    *denominator = *denominator / num_val;
  }
}
