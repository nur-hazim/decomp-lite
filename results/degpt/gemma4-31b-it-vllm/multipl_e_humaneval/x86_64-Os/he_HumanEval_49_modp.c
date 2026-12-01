undefined8 modular_pow(ulong exponent, ulong modulus)
{
  undefined8 base;
  undefined8 result;

  // Validate input: base must be greater than 1 and exponent non-negative
  if ((-1 < (long)exponent) && (1 < (long)modulus)) {
    result = 1;              // Initialize result
    base = 2 % modulus;    // Initialize base (2 mod param_2)
    
    // Binary exponentiation algorithm (Modular Exponentiation)
    while (exponent != 0) {
      // If current bit of exponent is 1, multiply result by current base
      if ((exponent & 1) != 0) {
        result = modular_multiply(result, base, modulus);
      }
      
      exponent = exponent >> 1;               // Shift exponent right by 1 bit
      base = modular_multiply(base, base, modulus); // Square the base
    }
    return result; // Return (2^param_1) % param_2
  }
  return 0; // Return 0 for invalid input
}
