void uint8_to_binary_string(char *buffer, uint value)
{
  uint bit_mask = 1;              // Bitmask starting at the least significant bit
  char *current_char_ptr = buffer + 7;  // Pointer to the end of the 8-character binary string buffer

  do {
    // Convert the current bit of param_2 to '1' or '0' and store it
    *current_char_ptr = (value & bit_mask) ? '1' : '0';
    bit_mask *= 2;                // Shift mask to the next bit
    current_char_ptr--;                  // Move pointer backwards to fill string from right to left
  } while (current_char_ptr >= buffer);

  buffer[8] = ' ';            // Add trailing space
  buffer[9] = '\0';           // Null-terminate the string
}
