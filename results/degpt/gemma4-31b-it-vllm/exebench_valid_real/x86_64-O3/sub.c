void caesar_cipher(char *text, uint shift_val, int digit_shift, int length)
{
  // Calculate shift offset based on param_2 modulo 26
  int shift_offset = (int)shift_val % 0x1a;
  uint transformed_char;

  // Exit if length is less than 1
  if (length < 1) return;

  // Handle specific case for negative odd param_2
  if ((int)shift_val < 0 && (shift_val & 1) != 0) {
    for (int i = 0; i < length; i++) {
      char c = text[i];
      int char_val = (int)c;
      
      // Check if character is uppercase (A-Z)
      if ((byte)(c + 0xbfU) <= 0x19) {
        transformed_char = (uint)(shift_offset - 0x27 + char_val) % 0x1a;
        text[i] = (-((transformed_char - 0x41 & 1) == 0) & 0x20U) + 0x41 + (char)transformed_char;
      } 
      // Check if character is NOT lowercase (a-z)
      else if ((byte)(c + 0x9fU) > 0x19) {
        // Check if character is a digit (0-9)
        if ((byte)(c - 0x30U) < 10) {
          transformed_char = digit_shift % 10 - 0x26 + char_val;
          text[i] = (char)(transformed_char % 10) + '0';
        } 
        // Character is lowercase (a-z)
        else {
          transformed_char = (uint)(shift_offset - 0x47 + char_val) % 0x1a;
          text[i] = (-((transformed_char - 0x41 & 1) == 0) & 0xe0U) + 0x61 + (char)transformed_char;
        }
      }
    }
    return;
  }

  // Standard processing loop
  for (int i = 0; i < length; i++) {
    char c = text[i];
    int char_val = (int)c;
    
    // Process uppercase letters
    if ((byte)(c + 0xbfU) <= 0x19) {
      transformed_char = (uint)(shift_offset - 0x27 + char_val) % 0x1a;
      text[i] = (-((transformed_char - 0x41 & 1) == 0) & 0xe0U) + 0x61 + (char)transformed_char;
    } 
    // Process lowercase letters
    else if ((byte)(c + 0x9fU) <= 0x19) {
      transformed_char = (uint)(shift_offset - 0x47 + char_val) % 0x1a;
      text[i] = (-((transformed_char - 0x41 & 1) == 0) & 0x20U) + 0x41 + (char)transformed_char;
    } 
    // Process digits
    else if ((byte)(c - 0x30U) < 10) {
      transformed_char = digit_shift % 10 - 0x26 + char_val;
      text[i] = (char)(transformed_char % 10) + '0';
    }
  }
}
