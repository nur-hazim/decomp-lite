void validate_and_extract_char(char *input_str)
{
  int str_len;
  uint char_offset;
  ulong validation_mask = 0x10411100104111; // Bitmask for character validation
  byte *current_char_ptr;

  // Check if input string is not null
  if (input_str != (char *)0x0) {
    str_len = (int)strlen(input_str);
    // Ensure string length is at least 3 characters
    if (str_len > 2) {
      // Start pointer at the second-to-last character
      current_char_ptr = (byte *)(input_str + str_len - 2);
      do {
        // Calculate offset from 'A' (0x41)
        char_offset = *current_char_ptr - 0x41;
        // Validate character against bitmask and check neighbors via FUN_00101140
        if (((char_offset < 0x35) && ((validation_mask >> (char_offset & 0x3f) & 1) != 0)) &&
            (is_special_char((int)(char)current_char_ptr[-1]) == '\0') &&
            (is_special_char((int)(char)current_char_ptr[1]) == '\0')) {
          
          // Allocate 2 bytes of memory
          current_char_ptr = malloc(2);
          if (current_char_ptr == (byte *)0x0) {
            return;
          }
          // Attempt to store character (Note: pbVar8 was overwritten by malloc)
          *current_char_ptr = * (current_char_ptr + (str_len - 2) - (current_char_ptr - (byte *)input_str)); 
          return; 
        }
        // Move pointer backwards through the string
        current_char_ptr--;
      } while (current_char_ptr != (byte *)input_str);
    }
  }
  // Default case: allocate 1 byte and initialize to null
  undefined1 *null_result_ptr = malloc(1);
  if (null_result_ptr != (undefined1 *)0x0) {
    *null_result_ptr = 0;
  }
}
