bool parse_hex_string(char *input_str, undefined1 (*output_buffer)[16])
{
  int digit_count = 0; // Counter for processed numeric digits
  int digit_value;     // Value of the current digit
  char current_char;

  // Initialize the output buffer to zero
  *output_buffer = (undefined1 [16])0x0;
  current_char = *input_str;

  // Return false if the input string is empty
  if (current_char == '\0') {
    return false;
  }

  do {
    // Check if character is a digit '0'-'9'
    if ((unsigned char)(current_char - 0x30) < 10) {
      digit_value = current_char - 0x30;
    } 
    // Check if character is uppercase 'A'-'F'
    else if ((unsigned char)(current_char + 0x9f) < 6) {
      digit_value = current_char - 0x57;
    } 
    // Check if character is lowercase 'a'-'f'
    else if ((unsigned char)(current_char + 0xbf) < 6) {
      digit_value = current_char - 0x37;
    } 
    else {
      // Allow specific delimiters; otherwise, return false for invalid characters
      if (strchr(":. -", current_char) == NULL) {
        return false;
      }
      input_str++;
      current_char = *input_str;
      if (current_char == '\0') {
        // Ensure exactly 32 digits were processed
        return digit_count == 0x20;
      }
      continue;
    }

    // If we haven't exceeded 32 digits, accumulate the value into the buffer
    if (digit_count < 0x20) {
      // Calculate offset in the 16-byte buffer (treating it as an array of ints)
      int *buffer_ptr = (int *)(*output_buffer + (digit_count >> 3) * 4);
      // Shift existing value left by 4 bits (hex digit) and add new digit
      *buffer_ptr = *buffer_ptr * 0x10 + digit_value;
    }
    
    digit_count++;
    input_str++;
    current_char = *input_str;
    
    // End of string reached: verify if exactly 32 hex digits were found
    if (current_char == '\0') {
      return digit_count == 0x20;
    }
  } while (true);
}
