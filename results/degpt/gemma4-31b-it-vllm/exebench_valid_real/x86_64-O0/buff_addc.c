undefined1 * append_char_and_null(undefined1 *current_ptr, int limit_addr, undefined1 char_to_write)
{
  // Check if the distance between the pointer address and the limit is positive
  if (limit_addr - (int)current_ptr > 0) {
    // If exactly one byte remains, null-terminate the current position
    if (limit_addr - (int)current_ptr == 1) {
      *current_ptr = 0;
    } else {
      // Otherwise, write the provided value and null-terminate the next byte
      *current_ptr = char_to_write;
      current_ptr[1] = 0;
    }
    // Advance the pointer by one byte
    current_ptr++;
  }
  // Return the updated pointer position
  return current_ptr;
}
