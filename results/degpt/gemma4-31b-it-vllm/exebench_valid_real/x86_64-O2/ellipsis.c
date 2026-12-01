undefined8 truncate_and_mask_string(byte *buffer, int length)
{
  byte state_flag = 0;
  byte *current_ptr = buffer;

  // Validate input: check for negative length or null pointer
  if ((length < 0) || (buffer == (byte *)0x0)) {
    return 0;
  }

  // Handle short strings by simply null-terminating
  if (length < 3) {
    buffer[length] = 0;
  }
  else {
    // Iterate through the string until a null terminator is found 
    // or the boundary (length - 3) is reached
    while (current_ptr < buffer + length - 3) {
      if (*current_ptr == 0) break;
      // Update state based on the most significant bit of the current byte
      state_flag = (state_flag ^ 1) & (*current_ptr >> 7);
      current_ptr++;
    }

    // Check if the current position and the next three bytes are non-zero
    if (((*current_ptr != 0) && (current_ptr[1] != 0)) && (current_ptr[2] != 0) && (current_ptr[3] != 0)) {
      // Null-terminate the string at the specified length
      buffer[length] = 0;
      // Replace bytes at offset 1 and 2 with dots (0x2e)
      current_ptr[1] = 0x2e;
      current_ptr[2] = 0x2e;
      // Conditionally replace the current byte with a dot based on state and sign
      if ((state_flag == 0) && ((char)*current_ptr < 0)) {
        *current_ptr = 0x2e;
      }
    }
  }
  return 1;
}
