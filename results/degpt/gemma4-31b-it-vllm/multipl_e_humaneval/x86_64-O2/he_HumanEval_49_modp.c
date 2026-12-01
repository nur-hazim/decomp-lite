ulong modular_pow_2(ulong exponent, ulong modulus)
{
  ulong base;
  ulong temp_multiplier;
  ulong temp_accumulator;
  ulong result;

  // Validate inputs: exponent must be non-negative and modulus must be at least 2
  if (((long)exponent < 0) || ((long)modulus < 2)) {
    return 0;
  }

  // Initialize base (2 % modulus)
  base = 2 % modulus;
  
  // Handle case where exponent is 0 (2^0 = 1)
  if (exponent == 0) {
    return 1;
  }

  result = 1; // Result accumulator
  do {
    temp_accumulator = base;
    // If current bit of exponent is 1, multiply result by current base
    if ((exponent & 1) != 0) {
      temp_multiplier = result % modulus;
      if (base != 0) {
        result = 0;
        // Modular multiplication loop (uVar5 = (uVar5 * uVar2) % param_2)
        do {
          if ((temp_accumulator & 1) != 0) {
            result += temp_multiplier;
            if (modulus <= result) result -= modulus;
          }
          temp_multiplier *= 2;
          if (modulus <= temp_multiplier) temp_multiplier -= modulus;
          temp_accumulator >>= 1;
        } while (temp_accumulator != 0);
      } else {
        result = 0;
      }
    }

    // Square the base for the next iteration (uVar2 = (uVar2 * uVar2) % param_2)
    temp_multiplier = base % modulus;
    temp_accumulator = 0;
    do {
      if ((base & 1) != 0) {
        temp_accumulator += temp_multiplier;
        if (modulus <= temp_accumulator) temp_accumulator -= modulus;
      }
      temp_multiplier *= 2;
      if (modulus <= temp_multiplier) temp_multiplier -= modulus;
      base >>= 1;
    } while (base != 0);

    base = temp_accumulator;      // Update base to squared value
    exponent >>= 1;     // Shift to next exponent bit
    if (exponent == 0) {
      return result;    // Return final result of 2^param_1 % param_2
    }
  } while (1);
}
