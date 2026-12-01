int encode_bitmask_to_string(undefined1 *output_buffer, ulong bitmask)
{
  int write_index = 0;
  char *alphabet = "abcdefghijklmnopqrstuvwxyzABCDEF";

  // Iterate through the charset and check corresponding bits in param_2
  for (int bit_index = 0; alphabet[bit_index] != '\0'; bit_index++) {
    // If the i-th bit of param_2 is set, append the i-th character of charset to param_1
    if ((bitmask >> bit_index) & 1) {
      output_buffer[write_index++] = alphabet[bit_index];
    }
  }

  // If no bits were set (result is empty), add a default '0' character
  if (write_index == 0) {
    output_buffer[write_index++] = '0';
  }

  // Null-terminate the resulting string
  output_buffer[write_index] = 0;
  
  // Return the total length of the string including the null terminator
  return write_index + 1;
}
