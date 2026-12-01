undefined8 calculate_remainder_status(char *input_str1, char *input_str2)
{
  char *end_ptr;
  
  // Parse two long long integers from the first string (param_1)
  longlong val1_a = strtoll(input_str1, &end_ptr, 10);
  longlong val1_b = strtoll(end_ptr + 1, NULL, 10);
  
  // Parse two long long integers from the second string (param_2)
  long val2_a = strtoll(input_str2, &end_ptr, 10);
  longlong val2_b = strtoll(end_ptr + 1, NULL, 10);

  // Calculate products of the parsed pairs
  longlong product1 = val1_a * val2_a;
  longlong product2 = val1_b * val2_b;
  
  // Calculate the remainder of the two products
  longlong remainder = product1 % product2;

  // Return a concatenated value: 
  // High bits: remainder shifted right by 8
  // Low bit: boolean result of whether remainder is zero
  return CONCAT71((int7)((ulong)remainder >> 8), remainder == 0);
}
