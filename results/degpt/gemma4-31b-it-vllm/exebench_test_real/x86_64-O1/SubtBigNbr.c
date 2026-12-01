void subtract_uint64_parts(int *operand_a, int *operand_b, uint *result)
{
  // Calculate the difference between the first elements
  int low_diff = *operand_a - *operand_b;
  
  // Store the absolute-like value (masking sign bit) of the difference in the first result element
  *result = low_diff & 0x7fffffff;
  
  // Calculate the carry/borrow from the first subtraction and add it to the difference of the second elements
  // Then mask the result to ensure it remains within the 31-bit positive range
  result[1] = ((low_diff >> 0x1f) + operand_a[1] - operand_b[1]) & 0x7fffffff;
}
