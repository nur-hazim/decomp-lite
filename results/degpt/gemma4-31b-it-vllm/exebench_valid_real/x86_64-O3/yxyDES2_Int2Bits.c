void rearrange_and_mask_bytes(uint input_value, uint *output_result)
{
  /* 
   * Perform a series of bitwise shifts and masks on param_1 to rearrange bytes,
   * then apply a final bitmask from DAT_00102000 and store the result in param_2.
   */
  *output_result = ((((input_value & 0xff) << 8 | (input_value >> 1) & 0xff) << 8 | (input_value >> 2) & 0xff) << 8 | (input_value >> 3) & 0xff) & FINAL_MASK;
}
