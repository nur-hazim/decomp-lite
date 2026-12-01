undefined8 calculate_ratio_flag(char *input_str1, char *input_str2)
{
  char *ptr_end;
  
  // Parse two long long integers from the first string (param_1), separated by a character
  longlong val1_a = strtoll(input_str1, &ptr_end, 10);
  longlong val1_b = strtoll(ptr_end + 1, NULL, 10);
  
  // Parse two long long integers from the second string (param_2), separated by a character
  longlong val2_a = strtoll(input_str2, &ptr_end, 10);
  longlong val2_b = strtoll(ptr_end + 1, NULL, 10);

  // Calculate the product of the first elements and the product of the second elements
  // Return a concatenated 8-byte value consisting of:
  // 1. The result of (lVar1 * lVar3) / (lVar4 * lVar2) shifted right by 8 bits
  // 2. A boolean flag indicating if (lVar1 * lVar3) is perfectly divisible by (lVar4 * lVar2)
  return CONCAT71((int7)((ulong)((val1_a * val2_a) / (val2_b * val1_b)) >> 8),
                  (val1_a * val2_a) % (val2_b * val1_b) == 0);
}
