bool parse_hex_string(char *input_str, undefined4 *output_buffer)
{
  int nibble_count = 0;
  int hex_value;

  // Initialize output buffer to zero
  output_buffer[0] = 0;
  output_buffer[1] = 0;
  output_buffer[2] = 0;
  output_buffer[3] = 0;

  // Iterate through the input string until null terminator
  while (*input_str != '\0') {
    char current_char = *input_str++;
    
    // Check if character is a digit '0'-'9'
    if ((unsigned char)(current_char - 0x30) < 10) {
      hex_value = current_char - 0x30;
    } 
    // Check if character is uppercase 'A'-'F'
    else if ((unsigned char)(current_char + 0x9f) < 6) {
      hex_value = current_char - 0x57;
    } 
    // Check if character is lowercase 'a'-'f'
    else if ((unsigned char)(current_char + 0xbf) < 6) {
      hex_value = current_char - 0x37;
    } 
    else {
      // Allow specific delimiters; return false if invalid character encountered
      if (strchr(":. -", current_char) == NULL) {
        return false;
      }
      input_str++; 
      continue; 
    }

    // Pack hex nibbles into the 4-element integer array (total 32 bits/16 bytes)
    if (nibble_count < 0x20) {
      // Shift existing value and add new nibble (base 16)
      output_buffer[nibble_count >> 3] = output_buffer[nibble_count >> 3] * 0x10 + hex_value;
      nibble_count++;
    } else {
      nibble_count++;
    }
  }

  // Return true only if exactly 32 nibbles were processed
  return nibble_count == 0x20;
}
