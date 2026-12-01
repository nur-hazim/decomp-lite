undefined8 modular_pow_2(ulong exponent, ulong modulus)
{
  undefined8 result; // Result accumulator
  undefined8 base; // Base for exponentiation
  undefined8 exp_counter; // Exponent counter

  // Validate inputs: exponent must be non-negative and modulus must be greater than 1
  if (modulus <= 1 || (long)exponent < 0) {
    return 0;
  }

  // Initialize base values modulo param_2
  result = 1 % modulus;
  base = 2 % modulus;

  // Binary exponentiation algorithm (Modular Exponentiation: 2^param_1 % param_2)
  for (exp_counter = exponent; exp_counter != 0; exp_counter >>= 1) {
    // If the current bit of the exponent is 1, multiply the result by the current base
    if (exp_counter & 1) {
      result = modular_multiply(result, base, modulus);
    }
    // Square the base for the next bit position
    base = modular_multiply(base, base, modulus);
  }

  return result;
}
