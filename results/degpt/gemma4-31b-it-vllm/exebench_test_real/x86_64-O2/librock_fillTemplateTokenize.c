char * parse_buffer_content(void *base_ptr, int offset, int *out_length)
{
  void *found_ptr;
  // Calculate the starting address of the buffer to search
  void *search_ptr = (void *)((long)base_ptr + (long)offset);
  int remaining_len = *out_length;

  // Search for the '@' character (0x40) within the specified length
  found_ptr = memchr(search_ptr, 0x40, (long)remaining_len);
  if (found_ptr != (void *)0x0) {
    // Check if the found '@' is at or before the start pointer
    if (found_ptr <= search_ptr) {
      // Check if the sequence is NOT '//' starting at the second character
      if (((remaining_len < 2) || (*(char *)((long)search_ptr + 1) != '/')) ||
          (*(char *)((long)search_ptr + 2) != '/')) {
        
        // Search for another '@' character starting from the next byte
        search_ptr = memchr((void *)((long)search_ptr + 1), 0x40, (long)(remaining_len - 1));
        if (search_ptr != (void *)0x0) {
          // Update length parameter to 1 and return success for 3-parameter format
          *out_length = 1;
          return "3-parameter";
        }
        // Return error if no closing/second '@' is found
        return "2-Error-non-closing";
      } else {
        // Sequence starts with '//', search for a newline character (10)
        found_ptr = memchr(search_ptr, 10, (long)remaining_len);
        if (found_ptr != (void *)0x0) {
          // Calculate length from start to the newline character
          int calculated_len = (int)found_ptr - (int)search_ptr;
          // Include the leading newline if it exists or if at the start of the buffer
          if ((base_ptr == search_ptr) || (*(char *)((long)search_ptr - 1) == '\n')) {
            calculated_len++;
          }
          *out_length = calculated_len;
        }
        return "1-comment";
      }
    }
    // Calculate distance from start pointer to the found '@' character
    *out_length = (int)found_ptr - (int)search_ptr;
  }
  // Default return if no '@' is found or conditions aren't met
  return "0-body";
}
