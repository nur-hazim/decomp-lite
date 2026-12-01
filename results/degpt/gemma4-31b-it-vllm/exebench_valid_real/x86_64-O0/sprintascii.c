int decode_bitmask_to_string(undefined1 *output_buffer, ulong bitmask)
{
  int char_index;
  int string_length = 0;
  const char *alphabet_map = "abcdefghijklmnopqrstuvwxyzABCDEF";

  // Iterate through the character map to check which bits are set in param_2
  for (char_index = 0; alphabet_map[char_index] != '\0'; char_index++)
  {
    // Check if the i-th bit (modulo 32) of the bitmask param_2 is set
    if ((1UL << (char_index & 0x1f)) & bitmask) {
      // Append the corresponding character to the output buffer
      output_buffer[string_length++] = alphabet_map[char_index];
    }
  }

  // If no bits were set, provide a default character '0'
  if (string_length == 0) {
    output_buffer[string_length++] = '0';
  }

  // Null-terminate the resulting string
  output_buffer[string_length] = 0;
  
  // Return the total length of the string including the null terminator
  return string_length + 1;
}
