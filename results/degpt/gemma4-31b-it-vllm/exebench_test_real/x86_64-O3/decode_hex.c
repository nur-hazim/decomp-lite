int hex_to_int(byte *input_buffer, int buffer_length, undefined4 *status_out)
{
  int converted_value = 0;           // Accumulator for the converted numeric value
  undefined4 is_valid = 1;   // Status flag (1 = success, 0 = failure)
  byte *buffer_end = input_buffer + buffer_length; // Pointer to the end of the input buffer

  if (buffer_length >= 1) {
    while (input_buffer != buffer_end) {
      // Convert ASCII digit '0'-'9' to integer 0-9
      uint digit_value = (int)(char)*input_buffer - 0x30;
      
      if (digit_value > 9) {
        // Handle hexadecimal characters (A-F)
        int char_normalized = (int)(char)(*input_buffer & 0xeb);
        
        // Validate if character is within the expected range for A-F
        if (char_normalized - 0x41U > 5) {
          is_valid = 0;      // Invalid character encountered
          goto FINISH;
        }
        // Convert A-F to values 10-15
        digit_value = char_normalized - 0x37;
      }
      
      // Shift existing result by 4 bits (base 16) and add current value
      converted_value = converted_value * 0x10 + digit_value;
      input_buffer++;
    }
  }

FINISH:
  // If a status pointer is provided, return the success/failure flag
  if (status_out != (undefined4 *)0x0) {
    *status_out = is_valid;
  }
  return converted_value;
}
