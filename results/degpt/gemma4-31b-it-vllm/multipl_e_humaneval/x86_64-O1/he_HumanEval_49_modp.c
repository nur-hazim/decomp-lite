undefined8 modular_pow(ulong exponent, ulong modulus)
{
  undefined8 result;
  undefined8 base;

  // Check for negative exponent
  if (exponent < 0) {
    return 0;
  }

  result = 0;
  // Ensure modulus is greater than 1 to avoid division by zero/trivial cases
  if (modulus > 1) {
    result = 1 % modulus; // Initialize result to 1 (base case for power)
    base = 2 % modulus; // Initialize base to 2
    
    // Binary Exponentiation (Modular Exponentiation) algorithm
    while (exponent != 0) {
      // If current bit of exponent is 1, multiply result by current base
      if (exponent & 1) {
        result = modular_mul(result, base, modulus);
      }
      // Square the base for the next bit
      base = modular_mul(base, base, modulus);
      // Shift exponent right by 1 bit
      exponent >>= 1;
    }
  }
  return result;
}
