void add_large_integers(int *operand1, int *operand2, uint *result)
{
  // Calculate the sum of the lower 32-bit words
  int lower_sum = *operand1 + *operand2;
  
  // Store the lower 31 bits of the sum into the first element of param_3
  *result = lower_sum & 0x7fffffff;
  
  // Calculate the upper 32-bit word, accounting for the sign bit carry from the lower sum
  result[1] = (operand2[1] + (operand1[1] - (lower_sum >> 0x1f))) & 0x7fffffff;
}
