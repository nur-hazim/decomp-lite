void write_bits_to_buffer(int input_value, long output_buffer)
{
  // Iterate through 4 bits of the input integer
  for (int i = 0; i < 4; i++) {
    // Extract the bit at position (i + 3) and store it as a byte at the memory address (param_2 + i)
    *(byte *)(output_buffer + i) = (byte)((input_value >> (i + 3)) & 1);
  }
}
