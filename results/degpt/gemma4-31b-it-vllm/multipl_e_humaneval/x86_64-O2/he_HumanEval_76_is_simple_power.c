bool is_power_of(long number, long base)
{
  // If the base is 1, it is always a power of any valid base
  if (number == 1) {
    return true;
  }
  // Bases 0 and 1 cannot be used to reach param_1 via exponentiation
  if (base == 0 || base == 1) {
    return false;
  }
  // Handle negative base case: -1^n is only -1 or 1
  if (base == -1) {
    return number == -1;
  }
  // Check if param_1 is a power of param_2
  if (number != 0) {
    // Repeatedly divide by the base as long as it is evenly divisible
    while (number % base == 0) {
      number /= base;
      // If we reach 1, param_1 was a perfect power of param_2
      if (number == 1) {
        return true;
      }
    }
    return false;
  }
  return false;
}
