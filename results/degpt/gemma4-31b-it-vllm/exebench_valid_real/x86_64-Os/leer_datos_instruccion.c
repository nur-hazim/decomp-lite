void extract_bitfields(uint input_value, byte extra_byte, uint *bits_3_7, int *combined_result, uint *bit_2)
{
  // Extract bit 2 from param_1 and store in param_5
  *bit_2 = (input_value >> 2) & 1;

  // Extract bits 3-7 from param_1 and store in param_3
  *bits_3_7 = (input_value >> 3) & 0x1f;

  // Combine bits 0-1 of param_1 (shifted left by 8) with param_2 and store in param_4
  *combined_result = (input_value & 3) * 0x100 + extra_byte;
}
