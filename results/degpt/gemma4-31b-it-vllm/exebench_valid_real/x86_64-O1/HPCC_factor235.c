uint decompose_hamming_number(uint num, int *exponents)
{
  int count;

  // Initialize output array to zero
  exponents[0] = exponents[1] = exponents[2] = 0;

  if ((num & 1) == 0) {
    // Handle even numbers: count trailing zeros (power of 2)
    if ((int)num < 2) return 1;
    count = 1;
    do {
      int current = count;
      num >>= 1; // Divide by 2
      if ((int)num < 2) {
        exponents[0] = current;
        return (uint)(num != 1);
      }
      count = current + 1;
    } while ((num & 1) == 0);
    exponents[0] = count;
  } else {
    // Handle odd numbers: must be divisible by 3 or 5
    if ((num % 3 != 0) && (num % 5 != 0)) return 1;
    if ((int)num < 2) return 1;
  }

  // Extract power of 3
  if (num % 3 == 0) {
    count = 1;
    do {
      int current = count;
      if ((int)num < 6) {
        exponents[1] = current;
        return (uint)(num != 1);
      }
      num /= 3;
      count = current + 1;
    } while (num % 3 == 0);
    exponents[1] = count;
  }

  // Extract power of 5
  if (num % 5 == 0) {
    count = 1;
    do {
      int current = count;
      if ((int)num < 10) {
        exponents[2] = current;
        return (uint)(num != 1);
      }
      num /= 5;
      count = current + 1;
    } while (num % 5 == 0);
    exponents[2] = count;
  }

  // Return 0 if param_1 was fully decomposed into 2^a * 3^b * 5^c, else 1
  return (uint)(num != 1);
}
