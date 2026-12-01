bool parse_hex_string(char *input_str, undefined8 *output_buffer)
{
  int digit_count = 0;
  int digit_value;

  // Initialize output buffer to zero
  output_buffer[0] = 0;
  output_buffer[1] = 0;

  // Iterate through the input string until null terminator
  while (*input_str) {
    char current_char = *input_str++;
    digit_value = (int)current_char;

    // Convert hexadecimal character to numeric value
    if (current_char >= '0' && current_char <= '9') {
      digit_value -= 0x30; // '0'-'9' -> 0-9
    } else if (current_char >= 'a' && current_char <= 'f') {
      digit_value -= 0x57; // 'a'-'f' -> 10-15
    } else if (current_char >= 'A' && current_char <= 'F') {
      digit_value -= 0x37; // 'A'-'F' -> 10-15
    } else if (strchr(":. -", current_char)) {
      // Skip delimiters/formatting characters
      continue;
    } else {
      // Invalid character encountered
      return false;
    }

    // Process up to 32 hex digits (128 bits)
    if (digit_count < 0x20) {
      // Calculate offset for the target 32-bit integer within the buffer
      int *target_word = (int *)((long)output_buffer + (long)(digit_count / 8) * 4);
      // Shift existing value left by 4 bits and add new nibble
      *target_word = *target_word * 0x10 + digit_value;
    }
    digit_count++;
  }

  // Return true only if exactly 32 hex digits were processed
  return digit_count == 0x20;
}
