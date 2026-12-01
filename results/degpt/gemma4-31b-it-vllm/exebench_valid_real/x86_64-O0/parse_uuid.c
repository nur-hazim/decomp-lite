undefined8 hex_to_bytes(char *input_str, long output_buffer)
{
  int nibble_count = 0; // Counter for processed nibbles
  int i;
  char current_char;
  int nibble_val;

  // Initialize the destination buffer (4 integers = 16 bytes) to zero
  for (i = 0; i < 4; i++) {
    *(int *)(output_buffer + (long)i * 4) = 0;
  }

  // Iterate through the input string until null terminator
  while (*input_str != '\0') {
    current_char = *input_str;
    
    // Convert character to numeric value (hexadecimal decoding)
    if (current_char >= '0' && current_char <= '9') {
      nibble_val = current_char - '0'; // 0-9
    } else if (current_char > '`' && current_char < 'g') {
      nibble_val = current_char - 0x57; // a-f (lowercase)
    } else if (current_char > '@' && current_char < 'G') {
      nibble_val = current_char - 0x37; // A-F (uppercase)
    } else {
      // Skip delimiters (colon, period, space, hyphen); return 0 on invalid chars
      if (strchr(":. -", current_char) == NULL) {
        return 0;
      }
      input_str++;
      continue;
    }

    // Pack 4-bit nibbles into the destination buffer (max 32 nibbles / 16 bytes)
    if (nibble_count < 0x20) {
      int *ptr = (int *)(output_buffer + (long)(nibble_count >> 3) * 4);
      *ptr = (*ptr << 4) + nibble_val;
    }
    nibble_count++;
    input_str++;
  }

  // Return true if exactly 32 nibbles (16 bytes) were processed
  return (nibble_count == 0x20);
}
