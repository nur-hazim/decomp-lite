uint update_bit_mask(uint *target_value, uint source_mask)
{
  /* Clear bits 1-3 of the value at param_1 and set them to the values of bits 1-3 from param_2 */
  *target_value = (*target_value & 0xfffffff1) | (source_mask & 0xe);
  
  /* Return the updated value */
  return *target_value;
}
