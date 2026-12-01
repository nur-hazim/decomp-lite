int encode_bitmask_to_string(undefined1 *output_buffer, ulong bitmask)
{
  ulong out_idx = 0; // Index for the output buffer
  long alphabet_idx = 0;   // Index for the alphabet string
  char *char_map = "abcdefghijklmnopqrstuvwxyzABCDEF";

  do {
    // Check if the bit at position lVar5 is set in param_2
    while (alphabet_idx < 36 && ((1UL << (alphabet_idx & 0x1f)) & bitmask) != 0) {
      output_buffer[out_idx++] = char_map[alphabet_idx++]; // Map set bit to corresponding character
    }
    alphabet_idx++;
  } while (char_map[alphabet_idx] != '\0');

  // Handle case where no bits were set (default to "0")
  if (out_idx == 0) {
    output_buffer[0] = 0x30; // ASCII '0'
    output_buffer[1] = 0;    // Null terminator
    return 2;
  }

  output_buffer[out_idx] = 0; // Null terminate the resulting string
  return (int)out_idx + 1; // Return total length including null terminator
}
