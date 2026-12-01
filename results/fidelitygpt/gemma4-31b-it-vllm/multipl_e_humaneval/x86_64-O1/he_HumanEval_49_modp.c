uint64_t power_mod(uint64_t exponent, uint64_t modulus)
{
  uint64_t result;
  uint64_t base;

  if (exponent != (uint64_t)-1) {
    result = 0;
    if (modulus > 1) {
      result = SUB168(1, modulus);
      base = SUB168(2, modulus);
      while (exponent != 0) {
        if ((exponent & 1) != 0) {
          result = FUN_001010f9(result, base, modulus);
        }
        base = FUN_001010f9(base, base, modulus);
        exponent = exponent >> 1;
      }
    }
    return result;
  }
  return 0;
} //fixed
