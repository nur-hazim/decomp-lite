undefined8 sanitize_string(byte *buffer, int length)
{
  byte parity_flag = 0;
  byte *current_ptr = buffer;

  // Validate input: ensure length is non-negative and pointer is not null
  if (length < 0 || buffer == (byte *)0x0) {
    return 0;
  }

  // Handle short strings by simply null-terminating at the given length
  if (length < 3) {
    buffer[length] = 0;
  }
  else {
    // Iterate through the string until the end or a null terminator is reached
    // Stop 3 bytes before the end of the buffer
    while (current_ptr < buffer + length - 3 && *current_ptr != 0) {
      // Update parity/flag based on the most significant bit of the current byte
      parity_flag = (parity_flag ^ 1) & (*current_ptr >> 7);
      current_ptr++;
    }

    // Check if the remaining 4 bytes are non-null
    if (current_ptr[0] != 0 && current_ptr[1] != 0 && current_ptr[2] != 0 && current_ptr[3] != 0) {
      // Null-terminate the string at the specified length
      buffer[length] = 0;
      // Replace bytes at offset 1 and 2 with dots (0x2e)
      current_ptr[1] = 0x2e;
      current_ptr[2] = 0x2e;
      
      // If flag is 0 and the current byte is negative (MSB set), replace it with a dot
      if (parity_flag == 0 && (char)*current_ptr < 0) {
        *current_ptr = 0x2e;
      }
    }
  }
  return 1;
}
