void subtract_uint64(int *operand_a, int *operand_b, uint *result)
{
  // Calculate the difference between the first elements
  int low_diff = *operand_a - *operand_b;
  
  // Store the absolute value/positive part of the difference in the first output element
  *result = low_diff & 0x7fffffff;
  
  // Calculate the carry/borrow from the first subtraction and add it to the difference of the second elements
  // Then mask the result to ensure it remains a positive 31-bit integer
  result[1] = ((low_diff >> 0x1f) + (operand_a[1] - operand_b[1])) & 0x7fffffff;
}
