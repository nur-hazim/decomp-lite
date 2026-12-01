void write_bits_to_buffer(int input_value, long output_buffer)
{
  // Iterate through 4 bits of the input parameter
  for (long bit_index = 0; bit_index < 4; bit_index++) {
    // Extract the bit at position (i + 3) from param_1
    // and store it as a byte at the memory address (param_2 + i)
    *(byte *)(output_buffer + bit_index) = (byte)((input_value >> (bit_index + 3)) & 1);
  }
}
