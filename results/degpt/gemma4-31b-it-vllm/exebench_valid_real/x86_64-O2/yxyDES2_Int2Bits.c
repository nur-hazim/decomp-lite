void extract_bits_to_buffer(int input_value, long output_buffer)
{
  // Iterate 4 times to extract 4 bits from the input integer
  for (long bit_index = 0; bit_index < 4; bit_index++) {
    // Shift param_1 right by (i + 3) positions, mask the LSB, 
    // and store the resulting bit (0 or 1) into the memory address at param_2 + i
    *(byte *)(output_buffer + bit_index) = (byte)((input_value >> (bit_index + 3)) & 1);
  }
}
