void extract_bits_to_buffer(int source_value, long output_buffer)
{
  // Iterate through 4 bits starting from the 4th bit of param_1
  for (long bit_index = 0; bit_index < 4; bit_index++) {
    // Extract the bit at position (i + 3), mask it, and store it as a byte at the memory address (param_2 + i)
    *(byte *)(output_buffer + bit_index) = (byte)((source_value >> (bit_index + 3)) & 1);
  }
}
