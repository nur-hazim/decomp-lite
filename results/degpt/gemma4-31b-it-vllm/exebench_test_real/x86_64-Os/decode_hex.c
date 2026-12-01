int hex_to_int(long input_string, int length, undefined4 *success_flag)
{
  int accumulator = 0;
  long index = 0;
  uint digit_value;

  do {
    // Check if the current index has reached the specified length
    if (index >= length) {
      if (success_flag) *success_flag = 1; // Set success flag
      return accumulator;
    }

    // Convert ASCII digit ('0'-'9') to integer value
    digit_value = (uint)(char)(*(byte *)(input_string + index)) - 0x30;
    
    // If character is not a digit, check if it is a valid hex character (A-F)
    if (digit_value > 9) {
      // Normalize character (handle case sensitivity/masking)
      int normalized_char = (int)(char)(*(byte *)(input_string + index) & 0xeb);
      
      // Validate if character is within the range 'A' through 'F'
      if (normalized_char - 0x41U > 5) {
        if (success_flag) *success_flag = 0; // Set failure flag for invalid character
        return accumulator;
      }
      // Convert 'A'-'F' to values 10-15
      digit_value = normalized_char - 0x37;
    }
    
    // Accumulate the value as a hexadecimal string conversion (base 16)
    accumulator = accumulator * 0x10 + digit_value;
    index++;
  } while (true);
}
