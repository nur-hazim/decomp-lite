char * parse_segment(void *buffer, int offset, int *length)
{
  // Calculate the starting address of the current segment
  void *current_ptr = (void *)((long)buffer + (long)offset);
  // Search for the '@' character (0x40) within the specified length
  void *at_symbol_ptr = memchr(current_ptr, 0x40, (long)*length);

  // If '@' is not found, return 0-body
  if (at_symbol_ptr == (void *)0x0) {
    return "0-body";
  }

  // If '@' is found after the current pointer, update length and return 0-body
  if (current_ptr < at_symbol_ptr) {
    *length = (int)at_symbol_ptr - (int)current_ptr;
    return "0-body";
  }

  // Check if the sequence does not start with "//" (comment indicator)
  if ((*length < 2) || (*(char *)((long)current_ptr + 1) != '/') || (*(char *)((long)current_ptr + 2) != '/')) {
    // Search for the next '@' character to identify a parameter
    void *next_at_ptr = memchr((void *)((long)current_ptr + 1), 0x40, (long)(*length - 1));
    if (next_at_ptr == (void *)0x0) {
      return "2-Error-non-closing";
    }
    // Update length to the end of the parameter and return 3-parameter
    *length = ((int)next_at_ptr + 1) - (int)current_ptr;
    return "3-parameter";
  }

  // If it is a comment, search for the end of the line (newline character 10)
  void *newline_ptr = memchr(current_ptr, 10, (long)*length);
  if (newline_ptr != (void *)0x0) {
    // Calculate length until the newline
    *length = (int)newline_ptr - (int)current_ptr;
    // Include the newline character in the length if it's at the start of a line
    if ((current_ptr == buffer) || (*(char *)((long)current_ptr - 1) == '\n')) {
      *length += 1;
    }
  }
  return "1-comment";
}
