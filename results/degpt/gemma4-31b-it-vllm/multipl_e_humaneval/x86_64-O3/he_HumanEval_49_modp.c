ulong modular_pow(ulong exponent, ulong modulus)
{
  ulong base = 2 % modulus; // Base for modular exponentiation
  ulong multiplier;
  ulong accumulator;
  ulong result = 1; // Result accumulator

  // Input validation: exponent must be non-negative, modulus must be at least 2
  if (((long)exponent < 0) || ((long)modulus < 2)) {
    return 0;
  }
  // Base case: any number to the power of 0 is 1
  if (exponent == 0) {
    return 1;
  }

  do {
    accumulator = base;
    // If current bit of exponent is 1, multiply result by current base (modular multiplication)
    if ((exponent & 1) != 0) {
      multiplier = result % modulus;
      if (base != 0) {
        result = 0;
        do {
          if ((accumulator & 1) != 0) {
            result += multiplier;
            if (modulus <= result) result -= modulus;
          }
          multiplier *= 2;
          if (modulus <= multiplier) multiplier -= modulus;
          accumulator >>= 1;
        } while (accumulator != 0);
      } else {
        result = 0;
      }
    }

    // Square the base for the next iteration (modular multiplication)
    multiplier = base % modulus;
    accumulator = 0;
    ulong temp_base = base;
    do {
      if ((temp_base & 1) != 0) {
        accumulator += multiplier;
        if (modulus <= accumulator) accumulator -= modulus;
      }
      multiplier *= 2;
      if (modulus <= multiplier) multiplier -= modulus;
      temp_base >>= 1;
    } while (temp_base != 0);

    base = accumulator; // Update base to base^2
    exponent >>= 1; // Shift to next bit of exponent
    if (exponent == 0) {
      return result; // Return final modular exponentiation result
    }
  } while (1);
}
