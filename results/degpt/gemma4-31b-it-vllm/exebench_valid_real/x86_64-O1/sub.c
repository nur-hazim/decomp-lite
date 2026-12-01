void transform_buffer(char *buffer, uint alpha_shift, int digit_shift, int length)
{
  // Calculate the end pointer of the buffer
  char *end = buffer + length;
  // Determine if the shift/case modifier is odd
  uint is_case_inverted = (alpha_shift < 0) ? (alpha_shift & 1) : 0;

  if (length > 0) {
    while (buffer < end) {
      char current_char = *buffer;
      
      // Check if character is an uppercase letter (A-Z)
      if ((unsigned char)(current_char + 0xbf) < 0x1a) {
        // Calculate shifted index based on param_2
        int shifted_val = ((int)alpha_shift % 0x1a - 0x27 + (int)current_char) % 0x1a;
        // Determine base character ('a' or 'A') and mask based on uVar2
        char base_char = is_case_inverted == 0 ? 0x61 : 0x41;
        char case_mask = is_case_inverted == 0 ? 0xe0 : 0x20;
        // Apply transformation and store back to buffer
        *buffer = (char)shifted_val + (base_char - ((shifted_val - 0x41 & 1) == 0 ? 0 : case_mask));
      } 
      // Check if character is a lowercase letter (a-z)
      else if ((unsigned char)(current_char + 0x9f) < 0x1a) {
        // Calculate shifted index based on param_2
        int shifted_val = ((int)alpha_shift % 0x1a - 0x47 + (int)current_char) % 0x1a;
        // Determine base character ('A' or 'a') and mask based on uVar2
        char base_char = is_case_inverted == 0 ? 0x41 : 0x61;
        char case_mask = is_case_inverted == 0 ? 0x20 : 0xe0;
        // Apply transformation and store back to buffer
        *buffer = (char)shifted_val + (base_char - ((shifted_val - 0x41 & 1) == 0 ? 0 : case_mask));
      } 
      // Check if character is a digit (0-9)
      else if ((unsigned char)(current_char - 0x30) < 10) {
        // Calculate shifted digit based on param_3
        int shifted_val = digit_shift % 10 - 0x26 + (int)current_char;
        // Wrap around 0-9 and store back to buffer
        *buffer = (char)(shifted_val % 10 + '0');
      }
      buffer++; // Move to next character
    }
  }
}
