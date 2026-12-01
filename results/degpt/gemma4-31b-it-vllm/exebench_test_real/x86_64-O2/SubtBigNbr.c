void subtract_64bit_masked(int *operand_a, int *operand_b, uint *result)
{
  /* Calculate the difference of the low-order words and mask to 31 bits */
  *result = (*operand_a - *operand_b) & 0x7fffffff;

  /* Calculate the difference of high-order words, accounting for the borrow from the low-order subtraction */
  result[1] = (((*operand_a - *operand_b) >> 0x1f) + operand_a[1] - operand_b[1]) & 0x7fffffff;
}
