undefined8 calculate_masked_result(ulong value_a, ulong value_b, ulong *result_out)
{
  /* Calculate result using bitwise AND, OR, and XOR with a 32-bit mask */
  *result_out = value_a & value_b | value_b ^ 0xffffffff;
  
  /* Return success/zero */
  return 0;
}
