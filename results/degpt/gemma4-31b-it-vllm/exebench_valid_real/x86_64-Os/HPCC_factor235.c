uint is_hamming_number(uint num, int *exponents)
{
  // Initialize exponent counts for prime factors 2, 3, and 5
  exponents[0] = 0;
  exponents[1] = 0;
  exponents[2] = 0;

  if ((num & 1) == 0) {
    // Handle factor 2: count trailing zeros in binary representation
    int factor_2_count = 1;
    if ((int)num < 2) return 1;
    do {
      exponents[0] = factor_2_count;
      num = (int)num >> 1;
      if (num == 1) goto LAB_0010116d;
      factor_2_count++;
    } while ((num & 1) == 0);
  } else {
    // If odd, check if it's divisible by 3 or 5; otherwise, it's not a Hamming number
    if ((int)num < 2 || ((int)num % 3 != 0 && (int)num % 5 != 0)) {
      return 1;
    }
  }

  // Extract all factors of 3
  while ((int)num > 1 && (int)num % 3 == 0) {
    exponents[1]++;
    num = (int)num / 3;
  }

LAB_0010116d:
  // Extract all factors of 5
  while ((int)num > 1 && (int)num % 5 == 0) {
    exponents[2]++;
    num = (int)num / 5;
  }

  // Return 0 if param_1 was fully decomposed into 2^a * 3^b * 5^c, else return 1
  return (uint)(num != 1);
}
