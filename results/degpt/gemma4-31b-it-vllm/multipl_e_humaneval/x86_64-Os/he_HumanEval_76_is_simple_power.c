ulong is_power(long base, long exponent, undefined8 unused_param)
{
  // Handle cases where either base or exponent is 1
  if (base == 1 || exponent == 1) {
    return CONCAT71((int7)((ulong)unused_param >> 8), 1) & 0xffffffff;
  }

  // Handle case where exponent is 0 (any non-zero number to power 0 is 1)
  if (exponent == 0) {
    return (base == 0) & 0xffffffff;
  }

  // Handle case where exponent is -1
  if (exponent == -1) {
    return (base == -1) & 0xffffffff;
  }

  // Check if param_1 is a power of param_2
  if (base != 0) {
    while (base != 1) {
      // If not divisible, it's not a power
      if (base % exponent != 0) {
        return 0;
      }
      base /= exponent;
    }
    return 1 & 0xffffffff; // Is a power
  }

  return 0; // Base is 0
}
