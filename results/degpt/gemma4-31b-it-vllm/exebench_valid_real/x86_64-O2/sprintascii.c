int encode_bitmask_to_string(undefined1 *output_buffer, ulong bitmask)
{
  int buffer_index = 0; // Index for the output buffer
  long bit_offset = 0; // Index for the alphabet and bit-shift offset
  char *alphabet = "abcdefghijklmnopqrstuvwxyzABCDEF";

  do {
    // Check if the bit at the current position in param_2 is set
    if ((bitmask >> bit_offset) & 1) {
      // If set, append the corresponding character from the alphabet to the buffer
      output_buffer[buffer_index++] = alphabet[bit_offset];
    }
    bit_offset++;
  } while (alphabet[bit_offset] != '\0'); // Continue until the end of the alphabet string

  if (buffer_index != 0) {
    // Null-terminate the resulting string
    output_buffer[buffer_index] = 0;
    // Return the total length of the string including the null terminator
    return buffer_index + 1;
  }

  // Default case: if no bits were set, return "0"
  output_buffer[0] = 0x30; // ASCII '0'
  output_buffer[1] = 0;    // Null terminator
  return 2;
}
