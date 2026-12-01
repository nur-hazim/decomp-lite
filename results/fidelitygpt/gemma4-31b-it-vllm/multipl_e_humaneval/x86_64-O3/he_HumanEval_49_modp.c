unsigned long modular_exponentiation(unsigned long base, unsigned long exponent)
{
  unsigned long modulus = exponent; // Fixed I1, I4: Removed auVar1 and redundant assignments
  unsigned long result;
  unsigned long current_base;
  unsigned long temp_base;
  unsigned long temp_result;
  unsigned long multiplier;

  // Note: The original logic suggests param_2 is used as the modulus
  // Based on the provided decompiled code:
  if ((long)base < 0 || (long)modulus < 2) {
    return 0;
  }

  // Fixed I1, I4: Simplified the complex expression (ZEXT816... % auVar1)
  // The original code effectively calculates 2 % modulus
  current_base = 2 % modulus;

  if (base == 0) {
    return 1;
  }

  result = 1;
  while (base != 0) { // Fixed I3: Reconstructed do-while to while
    if ((base & 1) != 0) {
      // Modular multiplication: result = (result * current_base) % modulus
      temp_result = 0;
      temp_base = current_base;
      multiplier = result % modulus;
      
      while (temp_base != 0) {
        if ((temp_base & 1) != 0) {
          temp_result = temp_result + multiplier;
          if (modulus <= temp_result) {
            temp_result = temp_result - modulus;
          }
        }
        multiplier = multiplier * 2;
        if (modulus <= multiplier) {
          multiplier = multiplier - modulus;
        }
        temp_base = temp_base >> 1;
      }
      result = temp_result;
    }

    // Modular multiplication: current_base = (current_base * current_base) % modulus
    unsigned long base_sq_res = 0;
    unsigned long base_sq_temp = current_base;
    unsigned long base_sq_mult = current_base % modulus;
    
    while (base_sq_temp != 0) {
      if ((base_sq_temp & 1) != 0) {
        base_sq_res = base_sq_res + base_sq_mult;
        if (modulus <= base_sq_res) {
          base_sq_res = base_sq_res - modulus;
        }
      }
      base_sq_mult = base_sq_mult * 2;
      if (modulus <= base_sq_mult) {
        base_sq_mult = base_sq_mult - modulus;
      }
      base_sq_temp = base_sq_temp >> 1;
    }
    current_base = base_sq_res;
    base = base >> 1;
  } // fixed

  return result; // fixed
}
