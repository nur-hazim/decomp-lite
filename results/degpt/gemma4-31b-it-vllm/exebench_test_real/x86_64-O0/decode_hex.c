int hex_to_int(long input_buffer, int buffer_length, undefined4 *status_out)
{
  int converted_value = 0; // Accumulator for the converted numeric value
  int index = 0;      // Loop counter
  int is_valid = 1; // Status flag to track conversion validity

  // Iterate through the input buffer of length param_2
  while (index < buffer_length) {
    uint current_char = (uint)*(char *)(input_buffer + index);
    undefined4 digit_value;

    // Check if character is a digit ('0'-'9')
    if (current_char >= 0x30 && current_char <= 0x39) {
      digit_value = current_char - 0x30;
    } else {
      // Mask lower bits to handle case-insensitivity for hex letters
      uint normalized_char = current_char & 0xffffffeb;
      // Check if character is 'A'-'F' (or 'a'-'f')
      if (normalized_char >= 0x41 && normalized_char <= 0x46) {
        digit_value = normalized_char - 0x37; // Convert ASCII hex char to numeric value
      } else {
        // Invalid character encountered
        is_valid = 0;
        goto end;
      }
    }
    // Shift current result by 4 bits (multiply by 16) and add new value
    converted_value = digit_value + converted_value * 0x10;
    index++;
  }

end:
  // If a status pointer is provided, return the success/failure flag
  if (status_out != (undefined4 *)0x0) {
    *status_out = is_valid;
  }
  return converted_value; // Return the final converted hexadecimal value
}
