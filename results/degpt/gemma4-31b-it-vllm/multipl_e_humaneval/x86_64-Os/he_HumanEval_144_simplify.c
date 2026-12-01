undefined8 calculate_ratio_packed(char *str_pair1, char *str_pair2)
{
  char *end_ptr;
  
  // Parse two long long integers from the first string (separated by a character)
  longlong val1_a = strtoll(str_pair1, &end_ptr, 10);
  longlong val1_b = strtoll(end_ptr + 1, NULL, 10);
  
  // Parse two long long integers from the second string (separated by a character)
  longlong val2_a = strtoll(str_pair2, &end_ptr, 10);
  longlong val2_b = strtoll(end_ptr + 1, NULL, 10);

  // Calculate cross-multiplication products
  longlong numerator = val1_a * val2_a;
  longlong denominator = val2_b * val1_b;

  // Return a packed 64-bit value containing:
  // 1. The result of the division shifted right by 8 bits
  // 2. A boolean flag (1 or 0) indicating if the division had no remainder
  return CONCAT71((int7)((ulong)(numerator / denominator) >> 8),
                  (numerator % denominator == 0));
}
