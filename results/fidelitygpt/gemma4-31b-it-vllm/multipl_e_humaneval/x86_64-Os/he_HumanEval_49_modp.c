uint64_t power_mod(uint64_t exponent, uint64_t modulus)
{
  uint64_t result;
  uint64_t base;
  
  if ((exponent >= 0) && (modulus > 1)) {
    result = 1;
    base = 2 % modulus;
    while (exponent != 0) {
      if ((exponent & 1) != 0) {
        result = modular_multiply(result, base, modulus);
      }
      exponent = exponent >> 1;
      base = modular_multiply(base, base, modulus);
    }
    return result;
  }
  return 0;
} //fixed
