unsigned long modular_exponentiation(unsigned long base, unsigned long modulus)
{
  unsigned long result;
  unsigned long current_base;
  unsigned long exponent;
  unsigned long temp_base;
  unsigned long temp_result;

  exponent = base;
  if ((long)base < 0 || modulus < 2) {
    return 0;
  }

  // The original code performed a modulo operation using a temporary structure (I1, I4)
  // Simplified to the actual semantic: current_base = 2 % modulus
  current_base = 2 % modulus;

  if (exponent == 0) {
    return 1;
  }

  result = 1;
  while (exponent != 0) { //fixed I3
    if ((exponent & 1) != 0) {
      // Modular multiplication: result = (result * current_base) % modulus
      temp_result = 0;
      temp_base = current_base;
      while (temp_base != 0) {
        if ((temp_base & 1) != 0) {
          temp_result = temp_result + result;
          if (modulus <= temp_result) {
            temp_result = temp_result - modulus;
          }
        }
        result = result * 2;
        if (modulus <= result) {
          result = result - modulus;
        }
        temp_base = temp_base >> 1;
      }
      result = temp_result;
    }

    // Modular multiplication: current_base = (current_base * current_base) % modulus
    unsigned long base_sq = 0;
    unsigned long base_val = current_base;
    unsigned long multiplier = current_base % modulus;
    while (base_val != 0) {
      if ((base_val & 1) != 0) {
        base_sq = base_sq + multiplier;
        if (modulus <= base_sq) {
          base_sq = base_sq - modulus;
        }
      }
      multiplier = multiplier * 2;
      if (modulus <= multiplier) {
        multiplier = multiplier - modulus;
      }
      base_val = base_val >> 1;
    }
    current_base = base_sq;
    exponent = exponent >> 1;
  } //fixed I3

  return result; //fixed I4
}
