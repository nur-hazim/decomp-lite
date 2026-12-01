void decode_params(byte input_flags, byte input_value, uint *out_upper_bits, int *out_combined_value, undefined4 *out_flag_bit2)
{
  // Extract bit 2 of param_1 as a boolean flag
  *out_flag_bit2 = (input_flags & 4) != 0;

  // Shift param_1 right by 3 to extract the upper bits
  *out_upper_bits = (uint)(input_flags >> 3);

  // Combine the lower 2 bits of param_1 (as high byte) with param_2 (as low byte)
  *out_combined_value = (input_flags & 3) * 0x100 + (uint)input_value;
}
