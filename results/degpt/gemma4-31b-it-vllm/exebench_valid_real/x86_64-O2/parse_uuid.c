bool parse_hex_string(char *input_str, undefined1 (*output_buffer)[16])
{
  int digit_count = 0; // Counter for processed numeric digits
  int current_digit_val;     // Value of the current digit
  char current_char;

  // Initialize output buffer to zero
  *output_buffer = (undefined1 [16])0x0;
  current_char = *input_str;
  
  // Return false if input string is empty
  if (current_char == '\0') {
    return false;
  }

  do {
    // Check if character is a digit '0'-'9'
    if ((unsigned char)(current_char - 0x30) < 10) {
      current_digit_val = current_char - 0x30;
    } 
    // Check if character is 'a'-'f' (lowercase hex)
    else if ((unsigned char)(current_char + 0x9f) < 6) {
      current_digit_val = current_char - 0x57;
    } 
    // Check if character is 'A'-'F' (uppercase hex)
    else if ((unsigned char)(current_char + 0xbf) < 6) {
      current_digit_val = current_char - 0x37;
    } 
    else {
      // Allow specific delimiters; otherwise, invalid character
      if (strchr(":. -", current_char) == NULL) {
        return false;
      }
      input_str++;
      current_char = *input_str;
      if (current_char == '\0') {
        return digit_count == 0x20; // Ensure exactly 32 digits were parsed
      }
      continue;
    }

    // Convert hex string to integer representation (up to 32 digits)
    if (digit_count < 0x20) {
      int *ptr = (int *)(*output_buffer + (digit_count >> 3) * 4);
      *ptr = *ptr * 0x10 + current_digit_val;
    }
    digit_count++;
    input_str++;
    current_char = *input_str;
    
    // End of string reached: verify if exactly 32 digits were found
    if (current_char == '\0') {
      return digit_count == 0x20;
    }
  } while (true);
}
