void extract_bitfields(uint input_value, byte extra_byte, uint *field_3_7, int *combined_value, uint *bit_2)
{
  // Extract the 3rd bit (bit 2) of param_1 and store it in param_5
  *bit_2 = (input_value >> 2) & 1;

  // Extract bits 3 through 7 (5 bits) of param_1 and store them in param_3
  *field_3_7 = (input_value >> 3) & 0x1f;

  // Combine the first 2 bits of param_1 (shifted left by 8) with param_2 and store in param_4
  *combined_value = (input_value & 3) * 0x100 + extra_byte;
}
