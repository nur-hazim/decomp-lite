void cipher_text(long buffer, uint shift_key, int digit_shift, int length)
{
  // Calculate shift offset for alphabetic characters (range 26-51)
  int alpha_offset = (int)shift_key % 0x1a + 0x1a;
  // Determine if the shift key is negative and odd
  bool is_negative_odd = ((int)shift_key < 0) && ((shift_key & 1) != 0);

  // Iterate through the input buffer of length param_4
  for (int i = 0; i < length; i++) {
    char *current_char_ptr = (char *)(buffer + i);
    char current_char = *current_char_ptr;

    // Handle uppercase letters
    if (current_char >= 'A' && current_char <= 'Z') {
      int shifted_val = (alpha_offset + current_char - 'A') % 0x1a;
      // Determine case based on shift parity and bVar2 flag
      char case_base = (is_negative_odd ^ ((shifted_val - 0x41U & 1) == 0)) ? 'a' : 'A';
      *current_char_ptr = (char)shifted_val + case_base;
    }
    // Handle lowercase letters
    else if (current_char >= 'a' && current_char <= 'z') {
      int shifted_val = (alpha_offset + current_char - 'a') % 0x1a;
      // Determine case based on shift parity and bVar2 flag
      char case_base = (is_negative_odd ^ ((shifted_val - 0x41U & 1) != 0)) ? 'a' : 'A';
      *current_char_ptr = (char)shifted_val + case_base;
    }
    // Handle numeric characters ('0'-'9')
    else if (current_char > '/' && current_char < ':') {
      // Shift digit based on param_3 modulo 10
      int shifted_val = (int)current_char + digit_shift % 10 - 0x26;
      *current_char_ptr = (char)(shifted_val % 10) + '0';
    }
  }
}
