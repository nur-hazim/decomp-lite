void extract_bitfields(uint input_value, byte extra_byte, uint *field_value, int *combined_result, uint *bit_flag)
{
  // Extract the 3rd bit (index 2) from param_1
  *bit_flag = (input_value >> 2) & 1;

  // Extract 5 bits starting from the 4th bit (index 3) from param_1
  *field_value = (input_value >> 3) & 0x1f;

  // Combine the first 2 bits of param_1 (shifted left by 8) with param_2
  *combined_result = (input_value & 3) * 0x100 + extra_byte;
}
