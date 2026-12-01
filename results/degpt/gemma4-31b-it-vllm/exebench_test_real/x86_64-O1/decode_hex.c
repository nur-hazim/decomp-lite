int hex_to_int(byte *input_str, int length, undefined4 *out_success)
{
  int converted_value = 0;           // Accumulator for the converted numeric value
  undefined4 is_valid = 1;   // Flag to track if all characters were valid hex digits
  byte *end_ptr = input_str + length; // Pointer to the end of the input buffer

  if (length >= 1) {
    do {
      // Convert ASCII digit '0'-'9' to integer 0-9
      uint digit_value = (uint)(char)*input_str - 0x30;
      
      if (digit_value > 9) {
        // Handle potential hex letters (A-F)
        int normalized_char = (int)(char)(*input_str & 0xeb);
        
        // Validate if character is within the range of A-F
        if (normalized_char - 0x41U > 5) {
          is_valid = 0; // Invalid character encountered
          break;
        }
        // Convert ASCII A-F to integer 10-15
        digit_value = normalized_char - 0x37;
      }
      
      // Shift existing result by 4 bits (base 16) and add current value
      converted_value = converted_value * 0x10 + digit_value;
      input_str++;
    } while (input_str != end_ptr);
  }

  // Return success/failure status via the provided pointer
  if (out_success != (undefined4 *)0) {
    *out_success = is_valid;
  }
  
  return converted_value; // Return the final converted hexadecimal value
}
