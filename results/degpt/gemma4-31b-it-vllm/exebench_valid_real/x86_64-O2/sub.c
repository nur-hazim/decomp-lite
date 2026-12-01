void transform_buffer(char *buffer, uint key_shift, int digit_shift, int length)
{
  // Determine case transformation flag based on param_2
  uint is_uppercase_mode = (key_shift & 1) && ((int)key_shift < 0);
  char *current_char_ptr = buffer;

  // Exit if buffer length is invalid
  if (length < 1) {
    return;
  }

  do {
    while (true) {
      char current_char = *current_char_ptr;
      int char_val = (int)current_char;
      
      // Check if current character is within a specific range (likely uppercase/lowercase letters)
      if (0x19 < (byte)(current_char + 0xbfU)) break;

      // Calculate shift value based on param_2 and current character
      uint shifted_val = (uint)((int)key_shift % 0x1a - 0x27 + char_val) % 0x1a;
      
      // Determine case offset (Uppercase vs Lowercase)
      byte case_flag = -((shifted_val - 0x41 & 1) == 0);
      char base_char = is_uppercase_mode ? (case_flag & 0x20) + 0x41 : (case_flag & 0xe0) + 0x61;
      
      // Apply transformation and advance pointer
      *current_char_ptr = base_char + (char)shifted_val;
      current_char_ptr++;
      if (current_char_ptr == buffer + length) return;
    }

    char current_char = *current_char_ptr;
    int char_val = (int)current_char;
    
    // Handle secondary character range transformation
    if ((byte)(current_char + 0x9fU) < 0x1a) {
      uint shifted_val = (uint)((int)key_shift % 0x1a - 0x47 + char_val) % 0x1a;
      byte case_flag = -((shifted_val - 0x41 & 1) == 0);
      char base_char = !is_uppercase_mode ? (case_flag & 0x20) + 0x41 : (case_flag & 0xe0) + 0x61;
      
      *current_char_ptr = base_char + (char)shifted_val;
      current_char_ptr++;
      if (current_char_ptr == buffer + length) return;
    } 
    // If character is not a digit, skip it
    else if (9 < (byte)(current_char - 0x30U)) {
      current_char_ptr++;
      if (current_char_ptr == buffer + length) return;
    } 
    // Perform Caesar-style shift on numeric digits using param_3
    else {
      int shifted_val = digit_shift % 10 - 0x26 + char_val;
      *current_char_ptr = (char)(shifted_val % 10 + '0');
      current_char_ptr++;
      if (current_char_ptr == buffer + length) return;
    }
  } while (true);
}
