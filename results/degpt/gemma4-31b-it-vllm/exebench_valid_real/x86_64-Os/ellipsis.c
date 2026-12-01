undefined8 truncate_and_format_string(byte *buffer, int length)
{
  // Check if pointer is valid and index is non-negative
  if (buffer != (byte *)0x0 && length > -1) {
    // Handle short strings by null-terminating at the given index
    if (length < 3) {
      buffer[length] = 0;
    }
    else {
      int remaining_len = length - 3; // Calculate offset for processing
      byte state_flag = 0;          // State flag for parity/bit tracking
      byte *current_ptr = buffer;  // Pointer to traverse the buffer
      
      // Iterate through the buffer until offset is reached or null terminator found
      while (remaining_len != 0 && *current_ptr != 0) {
        // Update state based on the most significant bit of the current byte
        state_flag = (state_flag ^ 1) & (*current_ptr >> 7);
        current_ptr++;
        remaining_len--;
      }
      
      // Check if there are at least 4 non-null bytes remaining at the current position
      if (*current_ptr != 0 && current_ptr[1] != 0 && current_ptr[2] != 0 && current_ptr[3] != 0) {
        buffer[length] = 0;   // Null-terminate the string at the target index
        current_ptr[1] = 0x2e;       // Insert '.' (ASCII 0x2e)
        current_ptr[2] = 0x2e;       // Insert '.' (ASCII 0x2e)
        
        // If state flag is 0 and current byte is negative (MSB set), replace with '.'
        if (state_flag == 0 && (char)*current_ptr < 0) {
          *current_ptr = 0x2e;
        }
      }
    }
    return 1; // Success
  }
  return 0; // Failure (invalid input)
}
