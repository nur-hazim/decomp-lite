ulong caesar_cipher_transform(long buffer, uint alpha_shift, int digit_shift, int length)
{
  long index = 0;
  // Check the sign bit of param_2 to determine case/mode
  uint case_mode = alpha_shift >> 0x1f;

  // Iterate through the buffer of length param_4
  while (index < length) {
    char current_char = *(char *)(buffer + index);
    int char_val = (int)current_char;

    // Check if character is an uppercase letter (A-Z)
    if ((unsigned char)(current_char + 0xbf) < 0x1a) {
      // Apply Caesar-style shift based on param_2
      long shifted_val = ((int)alpha_shift % 0x1a - 0x27 + char_val) % 0x1a;
      uint case_offset = -((int)shifted_val - 0x41 & 1 == 0);
      
      // Determine if result should be lowercase or uppercase
      if (case_mode == 0) {
        case_offset = (case_offset & 0xffffffe0) + 0x61;
      } else {
        case_offset = (case_offset & 0x20) + 0x41;
      }
      *(char *)(buffer + index) = (char)shifted_val + (char)case_offset;
    } 
    // Check if character is a lowercase letter (a-z)
    else if ((unsigned char)(current_char + 0x9f) < 0x1a) {
      // Apply Caesar-style shift based on param_2
      long shifted_val = ((int)alpha_shift % 0x1a - 0x47 + char_val) % 0x1a;
      uint case_offset = (int)shifted_val - 0x41 & 1;
      char case_flag = -(case_offset == 0);
      
      // Determine if result should be uppercase or lowercase
      char final_offset = (case_mode == 0) ? (case_flag & 0x20) + 0x41 : (case_flag & 0xe0) + 0x61;
      *(char *)(buffer + index) = (char)shifted_val + final_offset;
    } 
    // Check if character is a digit (0-9)
    else if ((unsigned char)(char_val - 0x30) < 10) {
      // Apply shift based on param_3
      int digit_shifted_val = digit_shift % 10 - 0x26 + char_val;
      *(char *)(buffer + index) = (char)(digit_shifted_val % 10) + '0';
    }
    index++;
  }
  // Return the quotient of param_3 divided by 10
  return (ulong)(digit_shift / 10) & 0xffffffff;
}
