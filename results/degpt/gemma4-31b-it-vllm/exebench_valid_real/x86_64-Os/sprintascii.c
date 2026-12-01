int encode_bitmask_to_string(undefined1 *output_buffer, ulong bitmask)
{
  int buffer_index = 0;
  char *alphabet = "abcdefghijklmnopqrstuvwxyzABCDEF";

  // Iterate through the alphabet string until the null terminator
  for (int char_index = 0; alphabet[char_index] != '\0'; char_index++) {
    // Check if the bit corresponding to the current character index is set in param_2
    if ((1UL << (char_index & 0x1f)) & bitmask) {
      // Append the character to the output buffer if the bit is set
      output_buffer[buffer_index++] = alphabet[char_index];
    }
  }

  // If no bits were set (buffer is empty), assign a default value '0' (0x30)
  if (buffer_index == 0) {
    output_buffer[0] = 0x30;
    buffer_index = 1;
  }

  // Null-terminate the resulting string
  output_buffer[buffer_index] = 0;
  
  // Return the total length of the string including the null terminator
  return buffer_index + 1;
}
