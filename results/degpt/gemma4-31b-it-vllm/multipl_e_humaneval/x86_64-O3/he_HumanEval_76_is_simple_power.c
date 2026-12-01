bool is_power(long number, long base)
{
  // If the first parameter is 1, it is considered a power of any base
  if (number == 1) {
    return true;
  }
  // Base 0 or 1 cannot be the base of a power for values other than 1
  if (base == 0 || base == 1) {
    return false;
  }
  // Handle negative base case: if base is -1, param_1 must be -1
  if (base == -1) {
    return number == -1;
  }
  // Check if param_1 is a power of param_2
  if (number != 0) {
    // Repeatedly divide param_1 by param_2 as long as it is divisible
    while (number % base == 0) {
      number /= base;
      // If the result reaches 1, param_1 was a power of param_2
      if (number == 1) {
        return true;
      }
    }
    return false;
  }
  return false;
}
