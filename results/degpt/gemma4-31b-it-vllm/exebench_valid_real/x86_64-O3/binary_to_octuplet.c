void byte_to_binary_string(char *output_buffer, byte input_byte)
{
  // Iterate backwards from index 7 to 0 to fill the character array
  for (int index = 7; index >= 0; index--) {
    // Extract the bit at position (7-i), convert it to ASCII '0' or '1', and store it
    output_buffer[index] = ((input_byte >> (7 - index)) & 1) + '0';
  }
}
