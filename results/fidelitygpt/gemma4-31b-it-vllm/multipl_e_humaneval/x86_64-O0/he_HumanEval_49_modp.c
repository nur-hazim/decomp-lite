uint64_t power_mod(uint64_t base, uint64_t exp, uint64_t mod)
{
  uint64_t result;
  uint64_t current_base;
  uint64_t temp_exp;

  if (exp < 2) {
    result = 0;
  }
  else if ((long)base < 0) {
    result = 0;
  }
  else {
    result = 1 % mod; //fixed
    current_base = 2 % mod; //fixed
    temp_exp = base;
    while (temp_exp != 0) {
      if ((temp_exp & 1) != 0) {
        result = FUN_001010f9(result, current_base, mod);
      }
      current_base = FUN_001010f9(current_base, current_base, mod);
      temp_exp = temp_exp >> 1;
    }
  }
  return result;
} //fixed
