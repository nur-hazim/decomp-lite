void simplify_fraction(int *numerator, int *denominator)
{
  // Dereference pointers to get initial values
  int num_val = *numerator;
  int den_val = *denominator;

  // Ensure both numbers are non-zero before proceeding
  if (num_val != 0 && den_val != 0) {
    // Euclidean algorithm to find the Greatest Common Divisor (GCD)
    int remainder = num_val % den_val;
    while (remainder != 0) {
      int next_remainder = den_val % remainder;
      den_val = remainder;
      remainder = next_remainder;
    }
    
    // Divide both original values by the GCD to simplify the fraction
    *numerator = num_val / den_val;
    *denominator = *denominator / den_val;
  }
}
