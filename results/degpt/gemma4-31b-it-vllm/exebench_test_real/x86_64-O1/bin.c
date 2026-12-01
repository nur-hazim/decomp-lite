void uint8_to_binary_string(char *out_buffer, uint value)
{
  uint bit_mask = 1; // Bitmask starting at the least significant bit
  
  // Convert the lower 8 bits of param_2 into a binary string representation
  for (int i = 7; i >= 0; i--) {
    // If bit is 0, result is '1' - 1 = '0'; if bit is 1, result is '1' - 0 = '1'
    out_buffer[i] = '1' - ((value & bit_mask) == 0);
    bit_mask *= 2; // Shift mask to the next bit
  }
  
  out_buffer[8] = ' ';  // Append trailing space
  out_buffer[9] = '\0'; // Null-terminate the string
}
